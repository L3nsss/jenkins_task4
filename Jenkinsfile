pipeline {
  agent any

  stages {
    stage('Checkout') {
      steps {
        // Бере код з репозиторію, який вказаний у Jenkins Job (Pipeline from SCM)
        checkout scm
      }
    }

    stage('Build') {
      steps {
        // Збірка Visual Studio solution через MSBuild (Windows node)
        bat '"C:\\Program Files\\Microsoft Visual Studio\\2022\\BuildTools\\MSBuild\\Current\\Bin\\MSBuild.exe" test_repos.sln /t:Build /p:Configuration=Debug /p:Platform=x64'
      }
    }

    stage('Test') {
      steps {
        // Запуск GoogleTest з генерацією XML звіту
        bat 'x64\\Debug\\test_repos.exe --gtest_output="xml:test_report.xml"'
      }
    }
  }

  post {
    always {
      // Публікація тестів (GoogleTest XML) через xUnit
      xunit([
        GoogleTest(pattern: 'test_report.xml', skipNoTestFiles: false, failIfNotNew: false, stopProcessingIfError: true)
      ])

      // Зберегти XML як артефакт
      archiveArtifacts artifacts: 'test_report.xml', fingerprint: true
    }
  }
}


pipeline {
  agent any

  stages {
    stage('Checkout') {
      steps { checkout scm }
    }

    stage('Build') {
      steps {
        sh '''
          cmake -S . -B build -G Ninja
          cmake --build build
        '''
      }
    }

    stage('Test') {
      steps {
        sh '''
          ./build/test_repos --gtest_output=xml:test_report.xml
        '''
      }
    }
  }

  post {
    always {
      xunit([
        GoogleTest(pattern: 'test_report.xml', skipNoTestFiles: false, failIfNotNew: false, stopProcessingIfError: true)
      ])
      archiveArtifacts artifacts: 'test_report.xml', fingerprint: true
    }
  }
}

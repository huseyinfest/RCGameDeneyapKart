# PowerShell script to push the current project to GitHub
# Usage: .\push_to_github.ps1

# Ensure you have git installed and configured
# Set your GitHub username & email (run once)
# git config --global user.name "Your Name"
# git config --global user.email "you@example.com"

# Initialize repository if not already a git repo
if (-not (Test-Path .\.git)) {
    git init
    Write-Host "Initialized a new Git repository."
}

# Add all files (respecting .gitignore)
git add .

# Commit changes (change the message as needed)
$commitMessage = "Initial commit"
git commit -m $commitMessage

# Add remote origin (replace with your repository URL if different)
$remoteUrl = "https://github.com/huseyinfest/RCGameDeneyapKart.git"
if (-not (git remote | Select-String "origin")) {
    git remote add origin $remoteUrl
    Write-Host "Added remote origin: $remoteUrl"
}

# Push to GitHub (set the branch name, e.g., main)
# If the remote repository is empty, you may need to set the upstream
git push -u origin main

# If you get authentication prompts, use a Personal Access Token as the password.

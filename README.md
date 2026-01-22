# Electronic-voting-system-
Sen 201



# Electronic Voting System

## Project Overview
This project implements a secure, digital polling booth using C++. It was designed to satisfy the **SEN Assignment** requirements by demonstrating the Software Development Life Cycle (SDLC).

## Nomenclature Compliance
The code strictly follows the naming conventions defined in the System Design document.

| Component | Code Implementation | Function |
| :--- | :--- | :--- |
| **Setup** | `registerCandidates()` | Initializes candidate names. |
| **Input** | `castVote()` | Loops to accept multiple voter inputs. |
| **Logic** | `declareWinner()` | Compares vote counts and outputs result. |

## Usage
1. Compile: `g++ main.cpp -o vote`
2. Run: `./vote`







SDLC REPORT
Phase 1: Requirement Analysis
Problem Statement: Manual voting processes are slow and prone to counting errors. The organization needs a CLI-based digital voting tool to record votes securely and declare a winner instantly.
Functional Requirements:
The system must allow the setup of two candidates.
The system must accept multiple votes continuously.
The system must validate votes (reject invalid inputs).
The system must calculate and display the final winner.
Phase 2: System Design (Nomenclature)
This table defines the names used in the code.
Class Name: VotingMachine
Attributes (Variables):
candidate1 (string)
candidate2 (string)
count1 (integer)
count2 (integer)
Methods (Functions):
registerCandidates(): To set up the election.
castVote(): To record a user's choice.
declareWinner(): To compare counts and show the result.

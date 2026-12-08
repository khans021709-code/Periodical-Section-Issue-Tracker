#include <iostream>
#include <vector>
using namespace std;

class Issue
{
private:
    int issueId;
    string title;
    string description;
    string priority;
    string status;

public:
    Issue(int id, string t, string d, string p)
    {
        issueId = id;
        title = t;
        description = d;
        priority = p;
        status = "Open";
    }

    int getId()
    {
        return issueId;
    }

    void updateStatus(string newStatus)
    {
        status = newStatus;
    }

    void display()
    {
        cout << "\nIssue ID      : " << issueId;
        cout << "\nTitle         : " << title;
        cout << "\nDescription   : " << description;
        cout << "\nPriority      : " << priority;
        cout << "\nStatus        : " << status << endl;
    }
};

vector<Issue> issues;

void addIssue()
{
    int id;
    string title, description, priority;

    cout << "\nEnter Issue ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Description: ";
    getline(cin, description);

    cout << "Enter Priority (Low/Medium/High): ";
    getline(cin, priority);

    issues.push_back(Issue(id, title, description, priority));

    cout << "\nIssue Added Successfully!\n";
}

void viewIssues()
{
    if (issues.empty())
    {
        cout << "\nNo Issues Available.\n";
        return;
    }

    for (auto &issue : issues)
    {
        issue.display();
        cout << "-----------------------\n";
    }
}

void updateIssue()
{
    int id;
    string status;

    cout << "\nEnter Issue ID: ";
    cin >> id;
    cin.ignore();

    for (auto &issue : issues)
    {
        if (issue.getId() == id)
        {
            cout << "Enter New Status: ";
            getline(cin, status);

            issue.updateStatus(status);

            cout << "\nStatus Updated Successfully!\n";
            return;
        }
    }

    cout << "\nIssue Not Found!\n";
}

void deleteIssue()
{
    int id;

    cout << "\nEnter Issue ID to Delete: ";
    cin >> id;

    for (auto it = issues.begin(); it != issues.end(); it++)
    {
        if (it->getId() == id)
        {
            issues.erase(it);
            cout << "\nIssue Deleted Successfully!\n";
            return;
        }
    }

    cout << "\nIssue Not Found!\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== PERIODICAL SECTION ISSUE TRACKER =====";
        cout << "\n1. Add Issue";
        cout << "\n2. View Issues";
        cout << "\n3. Update Issue Status";
        cout << "\n4. Delete Issue";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addIssue();
            break;

        case 2:
            viewIssues();
            break;

        case 3:
            updateIssue();
            break;

        case 4:
            deleteIssue();
            break;

        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
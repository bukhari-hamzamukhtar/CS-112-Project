// Copyright (c) 2024 The Project Contributors
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <limits>
#include "instructor.h"

#include <chrono>
#include <ctime>
#include <iomanip>

using namespace std;

void viewSendAnnouncements(const vector<Course>& courses, const string& instructorUsername) {
    string courseTitle, line, announcementText;

    cout << "\nEnter course title this announcement is for: ";
    getline(cin, courseTitle);

    // ✅ Verify course exists and belongs to instructor
    bool found = false;
    for (const auto& c : courses) {
        if (c.title == courseTitle && c.instructor == instructorUsername) {
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "❌ You are not assigned to this course or it doesn't exist.\n";
        return;
    }


    cout << "Enter your announcement (end with a single '.' on a new line):\n";
    while (true) {
        getline(cin, line);
        if (line == ".") break;
        announcementText += line + "\n";
    }

    ofstream file("announcements.txt", ios::app);
    if (!file) {
        cout << "❌ Could not open announcements.txt\n";
        return;
    }
    // 🕒 Get current time
auto now = chrono::system_clock::now();
time_t now_time = chrono::system_clock::to_time_t(now);

file << "Instructor: " << instructorUsername << "\n";
file << "Course: " << courseTitle << "\n";
file << "Date: " << put_time(localtime(&now_time), "%B %d, %Y — %I:%M %p") << "\n";
file << announcementText;
file << "===\n";


    file.close();
    cout << "✅ Announcement added for course: " << courseTitle << "\n";
}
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
#include "instructor.h"
using namespace std;

void viewAnnouncements(const vector<Course>& courses, const string& studentUsername) {
    cout << "\n===== Relevant Announcements =====\n";

    ifstream file("announcements.txt");
    if (!file) {
        cout << "No announcements available.\n";
        return;
    }

    string line, instructor, course, date, content;
    bool show = false;

    while (getline(file, line)) {
        if (line.rfind("Instructor:", 0) == 0) {
            instructor = line.substr(11);
        } else if (line.rfind("Course:", 0) == 0) {
            course = line.substr(8);
            show = false;

            // check if student is enrolled in this course
            for (const auto& c : courses) {
                if (c.title == course) {
                    for (const auto& s : c.students) {
                        if (s.name == studentUsername) {
                            show = true;
                            break;
                        }
                    }
                }
                if (show) break;
            }

            content.clear();
        } else if (line.rfind("Date:", 0) == 0) {
            date = line.substr(6); // capture date string
        } else if (line == "===") {
            if (show) {
                cout << "From: " << instructor << " | Course: " << course << "\n";
                cout << "Date: " << date << "\n";
                cout << content;
                cout << "-----------------------------\n";
            }
        } else {
            content += line + "\n";
        }
    }

    cout << "===============================\n\n";
}

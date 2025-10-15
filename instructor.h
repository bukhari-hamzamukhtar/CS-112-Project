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

// instructor.h
#ifndef INSTRUCTOR_H
#define INSTRUCTOR_H

#include <string>
#include <vector>
using namespace std;

struct Student {
    string name;
    string rollNumber;
    string grade;
};

struct Course {
    string title;
    string instructor;
    int capacity;
    int enrolled;
    vector<Student> students;
};

void instructorPanel(vector<Course>& courses, const string &username);
void viewInstructorCourses(const vector<Course>& courses, const string &instructor);
void addGrades(vector<Course>& courses, const string &instructor);
void viewEnrolledStudents(const vector<Course>& courses, const string &instructor);
void updateCourseInformation(vector<Course>& courses, const string &instructor);
void viewSendAnnouncements(const vector<Course>& courses, const string& instructorUsername);

#endif // INSTRUCTOR_H

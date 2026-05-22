#!/usr/bin/env python3
# -*- coding: utf_8 -*-

from datetime import datetime
from selenium import webdriver
from selenium.webdriver.common.by import By
from selenium.webdriver.edge.service import Service
from webdriver_manager.microsoft import EdgeChromiumDriverManager

# Declear browser
browser = webdriver.Edge(service = Service(EdgeChromiumDriverManager().install()))
browser.maximize_window()

if __name__ == "__main__":
    # Open site in browser
    browser.get("http://oj.husc.edu.vn/login")

    # Login
    username = browser.find_element(By.ID, "username")
    username.send_keys("lnhoang")
    password = browser.find_element(By.ID, "password")
    password.send_keys("lehoang")
    login = browser.find_element(By.CLASS_NAME, "btn-primary")
    login.click()

    for i in range(5):
        # Type message
        message = browser.find_element(By.ID, "chat-msg")
        message.send_keys("Current time: " + str(datetime.now()) + ".")

        # Send message
        send = browser.find_element(By.ID, "send-chat")
        send.click()

    # Close browser
    browser.close()
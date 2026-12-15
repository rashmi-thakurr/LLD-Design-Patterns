# Problem Statement: Notification Delivery System

## Problem Description

Design a Notification Delivery System that supports multiple notification channels and allows users to switch their preferred notification channel at runtime.

## Functional Requirements

1. Support Email, SMS, and Push Notifications.
2. Each notification mechanism should have its own delivery mechanism.
3. The Notification Service should accept a message and deliver it using the currently selected channel.
4. Users should be able to change their preferred notification channel at runtime.
5. Adding a new notification channel, such as WhatsApp, should not require modifying the existing Notification Service.

## Additional Requirements

1. Email notifications require a recipient email address.
2. SMS notifications require a phone number.
3. Push notifications require a device token.
4. Each notification strategy should handle its own required recipient information.

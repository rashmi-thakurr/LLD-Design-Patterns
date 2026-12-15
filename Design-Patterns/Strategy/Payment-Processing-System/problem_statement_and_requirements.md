# Payment Processing System

## Problem Statement

Design a payment processing system that supports multiple payment methods, such as UPI, Credit Card, and PayPal.

The system should allow users to choose their preferred payment method and process payments accordingly. It should also support changing the payment method at runtime.

## Requirements

1. Support UPI, Credit Card, and PayPal payments.
2. Each payment method should have its own implementation of `pay()`.
3. Provide a common interface for all payment methods.
4. Allow the payment method to be selected when creating a PaymentProcessor.
5. Use UPI as the default payment method if none is provided.
6. Allow changing the payment method at runtime.
7. The PaymentProcessor should delegate payment processing to the selected payment method.

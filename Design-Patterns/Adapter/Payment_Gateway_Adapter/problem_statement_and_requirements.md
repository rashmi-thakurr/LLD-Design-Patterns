# Payment Gateway Adapter

## Problem Statement

You are developing an e-commerce application that supports multiple payment gateways.

The application expects all payment gateways to follow a common `PaymentProcessor` interface, which exposes a `pay(amount)` method.

However, third-party payment gateways provide different interfaces:

- **Razorpay** exposes `makePayment(amount)`.
- **PayPal** exposes `sendPayment(amount)`.

Since these third-party classes do not implement the application's expected interface, you need to integrate them using the Adapter Design Pattern.

## Requirements

1. Create a `PaymentProcessor` interface with a pure virtual `pay(int amount)` method.
2. Implement a `Razorpay` class exposing `makePayment(int amount)`.
3. Implement a `Paypal` class exposing `sendPayment(int amount)`.
4. Create a `RazorpayPaymentProcessorAdapter` that implements `PaymentProcessor` and delegates payment requests to Razorpay.
5. Create a `PaypalPaymentProcessorAdapter` that implements `PaymentProcessor` and delegates payment requests to PayPal.
6. The client should interact only with the `PaymentProcessor` interface.
7. The client should be able to switch between payment gateways without modifying its implementation.
8. Existing third-party gateway classes must remain unchanged.

## Expected Outcome

The application should be able to process payments through either Razorpay or PayPal using the same `PaymentProcessor` interface.

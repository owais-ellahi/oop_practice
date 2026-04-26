//Step 1: Base Class 1 → User

// Purpose: Handle basic login information.

// Attributes:

// username → identifies the user

// password → for authentication

// Methods:

// login() → check username & password

// displayUser() → optional, shows username

// Think of this as the core account info for anyone.

// Step 2: Base Class 2 → Permissions

// Purpose: Store the admin’s rights and capabilities.

// Attributes:

// rights → a list/array of what this admin can do (like "add_user", "delete_user", "edit_settings").

// Methods:

// showRights() → display the rights of this admin

// This class is independent of login info — it just knows what actions are allowed.

// Step 3: Derived Class → Admin

// Purpose: Combines User and Permissions.

// Inherits username & password from User

// Inherits rights from Permissions

// Adds extra features: showDashboard()

// showDashboard() logic:

// Display the username of the admin.

// Display all the permissions they have.

// Optionally, allow performing actions if you want to expand later.

// Step 4: How it works together

// You create an Admin object.

// Admin has access to:

// Login info from User

// Rights from Permissions

// Dashboard display in Admin

// Flow Example:

// Admin logs in → username & password check (from User)

// Admin opens dashboard → showDashboard() combines info from both User & Permissions

// Admin sees all their rights and info

// Step 5: Why Multiple Inheritance?

// If we used single inheritance, either Admin could:

// Only get login info → then you’d have to merge permissions separately

// Only get permissions → then no login info

// By inheriting from both, Admin has everything it needs.


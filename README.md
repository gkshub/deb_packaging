# DEB Packaging

## Application to package

### How to create virtual environment (in case required)

1. Create the Environment
> ```bash
> python3.14 -m venv my_env
> ```

2. Activate the Environment
> ```bash
> source my_env/bin/activate
> ```

3. Use and Deactivate
> ```bash
> python main.py
> pip install packages
> deactivate
> ```

4. As we follow the standard path it is better to run as module

- Run the module as a package from the repository root:

> ```bash
> python -m src.main
> ```


## Package the Application (for the PYTHON application)

1. Create a deb package

> ```bash
> deb_packaging/deb_packages$ dpkg-deb --build --root-owner-group my_app-0.0.1/ 
> ```

2. Install the deb package

> ```bash
> sudo apt install ./my_app-0.0.1.deb
> ```

Directory Structure

Typical debian/ directory

> ```bash
> debian/
> ├── control
> ├── rules
> ├── changelog
> ├── copyright
> ├── install
> ├── postinst
> ├── prerm
> ├── postrm
> └── compat
> ```

1. control: Managing metadata and strict dependencies

Eg:

> ```bash
> Package: my-app
> Version: 0.0.1
> Architecture: all
> Maintainer: GK
> Description: Simple application using Tk.
> ```

Why it is important

- Defines package name
- Defines architecure (amd64, arm64, all)
- Provides package description
- Identifies maintainer

2. rules: How the package is built

> ```bash
> #!/usr/bin/make -f
> 
> %:
> 	dh $@ --with python-virtualenv
> 
> # Optional: Tell it exactly which Python binary to use
> override_dh_virtualenv:
> 	dh_virtualenv --python python3
> ```

Why it is important

It tells Debian packaging tools:

- How to compile the software.
- How to run tests.
- How to install files into the package staging area.
- How to create the final .deb.

When you run:

> ```bash
> dpkg-buildpackage
> ```

the build process invokes targets in debian/rules.

3. Other important files

    - changelog	= Package version history
    - copyright	= License information
    - install	= Specifies which files go into the package
    - postinst	= Script executed after installation
    - preinst	= Script executed before installation
    - prerm	    = Script executed before removal
    - postrm	= Script executed after removal



> ```bash
> ├── deb_packages
> │   ├── my_app-0.0.1
> │   │   ├── DEBIAN
> │   │   │   ├── control
> │   │   │   └── rules
> │   │   └── usr
> │   │       ├── bin
> │   │       │   └── my_app
> │   │       └── share
> │   │           └── applications
> │   │               └── my_app.desktop
> │   └── my_app-0.0.1.deb
> ├── README.md
> └── src
>     ├── c
>     │   ├── main.c
>     │   └── my_app
>     ├── c++
>     └── python
>         └── main.py
> ```


# Reading

https://wiki.debian.org/Packaging/Pre-Requisites


https://wiki.debian.org/Packaging


TEMPLATE = subdirs

# List of subdirectories to build
SUBDIRS = \
    Client \
    EchoServer \
    DataBase \
    Singleton \
    UnitTests

# Define build order dependencies (UnitTests requires EchoServer source files)
UnitTests.depends = EchoServer
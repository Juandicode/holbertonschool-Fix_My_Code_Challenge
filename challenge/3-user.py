#!/usr/bin/env python3
# Simple User with password hashing (sha256)

import hashlib
import os


class User:
    def __init__(self):
        self.__password_hash = None
        self.__salt = None

    def set_password(self, pwd: str) -> None:
        if not isinstance(pwd, str) or pwd == "":
            raise ValueError("password must be a non-empty string")
        # per-user random salt
        self.__salt = os.urandom(16)
        self.__password_hash = hashlib.sha256(self.__salt + pwd.encode()).hexdigest()

    def is_valid_password(self, pwd: str) -> bool:
        if self.__password_hash is None or self.__salt is None:
            return False
        if not isinstance(pwd, str):
            return False
        return hashlib.sha256(self.__salt + pwd.encode()).hexdigest() == self.__password_hash


if __name__ == "__main__":
    u = User()
    u.set_password("Holberton")
    assert u.is_valid_password("Holberton")
    assert not u.is_valid_password("holberton")
    print("Test User")

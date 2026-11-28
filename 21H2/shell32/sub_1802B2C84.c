/*
 * XREFs of sub_1802B2C84 @ 0x1802B2C84
 * Callers:
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 * Callees:
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AF4E0 @ 0x1802AF4E0 (sub_1802AF4E0.c)
 *     sub_1802AF6DC @ 0x1802AF6DC (sub_1802AF6DC.c)
 *     sub_1802B19A0 @ 0x1802B19A0 (sub_1802B19A0.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_1802B1BB4 @ 0x1802B1BB4 (sub_1802B1BB4.c)
 */

// Hidden C++ exception states: #wind=1
void sub_1802B2C84()
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+190h] [rbp+90h] BYREF

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    cchName[0] = 260;
    sub_1802AF4E0((__int64)v6);
    v6[0] = off_1805DA090;
    sub_1802B1A9C((__int64)v6);
    for ( i = 0; ; ++i )
    {
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( Name[0] == 46 )
        sub_180086C5C();
      cchName[0] = 260;
    }
    sub_1802B19A0((__int64)v6);
    sub_1802B1BB4((__int64)v6, 0, (__int64)&pszStart, (__int64)&pszStart);
    RegCloseKey(v1);
    sub_1802AF6DC((__int64)v6);
  }
}

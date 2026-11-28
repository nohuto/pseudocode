/*
 * XREFs of sub_1804201B0 @ 0x1804201B0
 * Callers:
 *     sub_18041DAE0 @ 0x18041DAE0 (sub_18041DAE0.c)
 *     sub_18041F390 @ 0x18041F390 (sub_18041F390.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041E380 @ 0x18041E380 (sub_18041E380.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804201B0(__int64 a1, const WCHAR *a2, char a3, _BYTE *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  HANDLE hMutex; // [rsp+240h] [rbp+140h]
  char v20; // [rsp+248h] [rbp+148h]

  *a4 = 0;
  hMutex = 0LL;
  v20 = 0;
  v18 = 0;
  v17 = off_1805E8C60;
  v7 = sub_18041E380((__int64)&v17, (__int64)L"PkgUninstallationStateStore", 0LL, 0xFFFFFFFF);
  if ( v7 < 0 )
    goto LABEL_16;
  phkResult = 0LL;
  v8 = RegOpenCurrentUser(0x20019u, &phkResult);
  v7 = v8;
  if ( v8 > 0 )
    v7 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    v9 = sub_1800C41E4(
           phkResult,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
           a2,
           v16);
    if ( a3 )
    {
      if ( v9 >= 0 )
      {
        v11 = SHDeleteValueW(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
                a2);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        v10 = v7 < 0;
        goto LABEL_12;
      }
    }
    else if ( v9 < 0 )
    {
      v7 = sub_18008567C(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
             a2,
             1);
      v10 = v7 < 0;
LABEL_12:
      if ( !v10 )
        *a4 = 1;
    }
  }
  v12 = phkResult;
  phkResult = 0LL;
  if ( v12 )
    RegCloseKey(v12);
LABEL_16:
  v13 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v20 = 0;
      v13 = hMutex;
    }
    CloseHandle(v13);
  }
  return (unsigned int)v7;
}

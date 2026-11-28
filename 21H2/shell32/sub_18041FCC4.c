/*
 * XREFs of sub_18041FCC4 @ 0x18041FCC4
 * Callers:
 *     sub_18041DAB0 @ 0x18041DAB0 (sub_18041DAB0.c)
 *     sub_18041DC00 @ 0x18041DC00 (sub_18041DC00.c)
 *     sub_18041DF50 @ 0x18041DF50 (sub_18041DF50.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_18041E380 @ 0x18041E380 (sub_18041E380.c)
 *     sub_18041FBD0 @ 0x18041FBD0 (sub_18041FBD0.c)
 *     sub_18041FC2C @ 0x18041FC2C (sub_18041FC2C.c)
 *     sub_180420428 @ 0x180420428 (sub_180420428.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18041FCC4(__int64 a1, void *a2, const WCHAR *a3, int a4, int a5, int a6, char a7, int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  int v18; // ecx
  LSTATUS v19; // eax
  int v20; // r9d
  HKEY v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  HANDLE v26; // rcx
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v32[3]; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v33)(); // [rsp+80h] [rbp-80h] BYREF
  __int16 v34; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v36; // [rsp+298h] [rbp+198h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v36 = 0;
  v34 = 0;
  v33 = off_1805E8C60;
  v14 = sub_18041E380((__int64)&v33, (__int64)L"PkgInstallationStateStore", a2, 0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_39:
    v22 = sub_18041FC2C((__int64)v13, a4, a8);
    memset(v32, 0, sizeof(v32));
    if ( sub_1801E94F4((HMODULE)&_ImageBase, v22, v23, (const WCHAR **)&hKey, &v28)
      && (int)sub_1800C69B8(v32, (__int64)hKey, (unsigned __int16)v28) >= 0
      && (qword_180705B40 & 0x10000) != 0 )
    {
      sub_180420428(v25, v24, (_DWORD)a3, v32[0], v14);
    }
    sub_180055200((__int64)v32);
    goto LABEL_44;
  }
  hKey = 0LL;
  v14 = sub_18041FBD0((__int64)v13, (const WCHAR *)a2, &hKey);
  if ( v14 >= 0 )
  {
    hkey = 0LL;
    v15 = RegCreateKeyExW(
            hKey,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            0LL);
    v14 = v15;
    if ( v15 > 0 )
      v14 = (unsigned __int16)v15 | 0x80070000;
    if ( v14 < 0 )
      goto LABEL_33;
    v16 = sub_1800C41E4(hkey, a3, L"InstallState", &v28);
    if ( a4 )
    {
      if ( v16 < 0 || a4 != v28 && (!a7 || v28 == 1) )
      {
        v11 = 1;
        v14 = sub_18008567C(hkey, a3, L"InstallState", a4);
      }
      if ( v14 < 0 )
        goto LABEL_33;
      v17 = sub_1800C41E4(hkey, L"InstallProgress", a3, &v29);
      v18 = v29;
      if ( v17 < 0 )
        v18 = 0;
      v29 = v18;
      if ( a6 != v18 && a4 != 2 && v28 != 2 )
      {
        v12 = 1;
        v14 = sub_18008567C(hkey, a3, L"InstallProgress", a6);
      }
    }
    else if ( v16 >= 0 )
    {
      v11 = 1;
      v19 = SHDeleteKeyW(hkey, a3);
      v14 = v19;
      if ( v19 > 0 )
        v14 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      if ( a5 < 0 )
        v14 = sub_18008567C(hkey, a3, L"ErrorDetail", a5);
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( sub_1800C41E4(
                 hKey,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 &v29) < 0
            || v29 == -1 )
          {
            v20 = 1;
          }
          else
          {
            v20 = v29 + 1;
          }
          v29 = v20;
          v14 = sub_18008567C(
                  hKey,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  v20);
        }
      }
    }
LABEL_33:
    v21 = hkey;
    hkey = 0LL;
    if ( v21 )
      RegCloseKey(v21);
  }
  v13 = hKey;
  hKey = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_39;
LABEL_44:
  v26 = hMutex;
  if ( hMutex )
  {
    if ( v36 )
    {
      ReleaseMutex(hMutex);
      v36 = 0;
      v26 = hMutex;
    }
    CloseHandle(v26);
  }
  return (unsigned int)v14;
}

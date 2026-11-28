/*
 * XREFs of sub_1804F91A8 @ 0x1804F91A8
 * Callers:
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_1801441A8 @ 0x1801441A8 (sub_1801441A8.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804F91A8(WCHAR *Src)
{
  int v2; // ebx
  unsigned int v3; // r15d
  unsigned int v4; // edi
  const WCHAR *v5; // r14
  unsigned int i; // edi
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[7]; // [rsp+31h] [rbp-CFh] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  _QWORD v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  if ( !*Src )
    return 0LL;
  if ( sub_1801352F4(dword_180703B78) )
  {
    sub_1801441A8(&v12, v13);
    if ( v12 )
    {
      if ( v13[0] || sub_18014CCB8(Src) )
        return 0LL;
    }
  }
  v3 = 0;
  bIgnoreCase = sub_1800A2B50;
  `eh vector constructor iterator'((char *)v18, 24LL, 5LL, (void (*)(void *))unknown_libname_937);
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v4;
    v2 = sub_180093F10((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      sub_180055200((__int64)&pszPath);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)sub_18004C924(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (LPVOID *)&pszPath) >= 0 )
      {
        v5 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v5, -1, Src, -1, 1) != 2 )
            v2 = sub_1800C69B8((LPVOID *)&v18[3 * v3++], (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
        }
      }
      sub_180055200((__int64)&pszPath);
    }
    ++v4;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v2 = sub_180093F10((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v7;
      v2 = sub_180093F10((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v7 )
        {
          v8 = sub_1802374E0(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)Src);
LABEL_29:
          v2 = v8;
          goto LABEL_30;
        }
        v9 = v7 - 1;
        if ( (unsigned int)v9 < v3 )
        {
          v8 = sub_1802374E0(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v18[3 * v9]);
          goto LABEL_29;
        }
      }
LABEL_30:
      ++v7;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'((char *)v18, 24LL, 5LL, (void (*)(void *))sub_1800A2B50);
  return (unsigned int)v2;
}

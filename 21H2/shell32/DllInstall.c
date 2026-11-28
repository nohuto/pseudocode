/*
 * XREFs of DllInstall @ 0x18027B8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 *     sub_180279188 @ 0x180279188 (sub_180279188.c)
 *     sub_18027A1A4 @ 0x18027A1A4 (sub_18027A1A4.c)
 *     sub_18027ACC0 @ 0x18027ACC0 (sub_18027ACC0.c)
 *     sub_18027AE8C @ 0x18027AE8C (sub_18027AE8C.c)
 *     sub_18027B0AC @ 0x18027B0AC (sub_18027B0AC.c)
 *     sub_18027B2F8 @ 0x18027B2F8 (sub_18027B2F8.c)
 *     sub_18027B4E0 @ 0x18027B4E0 (sub_18027B4E0.c)
 *     sub_18027B600 @ 0x18027B600 (sub_18027B600.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  int v3; // eax
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // rax
  HKEY v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[4]; // [rsp+4Ch] [rbp-34h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+50h] [rbp-30h] BYREF

  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v11 = sub_18027A1A4();
    v4 = 0;
    if ( v11 < 0 )
      v4 = v11;
    SHPrepareKnownFoldersCommon();
  }
  else
  {
    sub_18027B600();
    if ( GetSystemMetrics(86) )
    {
      v17 = 0;
      v16 = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, &v17, &v16, (_DWORD)hKey) )
      {
        *((_DWORD *)&v19 + 7) |= 8u;
        SHGetSetSettings(&v19, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v3 = sub_18005AE28();
          SystemParametersInfoW(0x1Cu, v3 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    SHPrepareKnownFoldersUser();
    v4 = CoCreateInstance(&stru_180678448, 0LL, 1u, &stru_180654E90, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
      if ( v4 >= 0 )
        v4 = sub_180278B74(v6, v5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v4 >= 0 )
      v4 = 0;
    LODWORD(v7) = PathIsRootW_0((LPCWSTR)0x5021);
    v8 = v7;
    if ( v7 )
    {
      SHDeleteKeyA(v7, 0LL);
      RegCloseKey(v8);
    }
    sub_18027ACC0();
    sub_18027B0AC();
    sub_18027B2F8();
    sub_18027AE8C();
    if ( !(unsigned int)sub_180108630() )
      sub_18027B4E0();
    sub_180279188(v10, v9);
    if ( sub_1800C41E4(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           v18) < 0 )
      sub_18008567C(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        0);
  }
  return v4;
}

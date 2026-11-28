/*
 * XREFs of sub_1800B8430 @ 0x1800B8430
 * Callers:
 *     sub_1800B8420 @ 0x1800B8420 (sub_1800B8420.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B8430(__int64 a1)
{
  WCHAR *v2; // rdi
  LSTATUS v3; // eax
  signed int v4; // ebx
  HKEY v5; // rcx
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v9[80]; // [rsp+48h] [rbp-9h] BYREF

  v2 = (WCHAR *)(a1 + 96);
  if ( *(_WORD *)(a1 + 96) )
  {
    return 0;
  }
  else
  {
    hKey = 0LL;
    memset(v9, 0, 0x4EuLL);
    api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 32, v9, 39LL);
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
           0,
           0x20019u,
           &hKey);
    v4 = v3;
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v4 >= 0 )
    {
      propBag = 0LL;
      v4 = SHCreatePropertyBagOnRegKey(hKey, v9, 0LL, &stru_180620988, &propBag);
      if ( v4 >= 0 )
        PSPropertyBag_ReadStr(propBag, L"CanonicalName", v2, 260);
      if ( propBag )
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
      RegCloseKey(v5);
  }
  return (unsigned int)v4;
}

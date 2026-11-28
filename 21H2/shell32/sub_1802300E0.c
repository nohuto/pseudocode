/*
 * XREFs of sub_1802300E0 @ 0x1802300E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802300E0(GUID *a1, const GUID *a2)
{
  HRESULT v4; // ebx
  IPropertyBag *propBag; // [rsp+50h] [rbp-78h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v8[80]; // [rsp+60h] [rbp-68h] BYREF

  if ( RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    api_ms_win_shlwapi_ie_l1_1_0_24(&a1[2], v8, 39LL);
    v4 = SHCreatePropertyBagOnRegKey(hKey, v8, 4097LL, &stru_180620988, &propBag);
    if ( v4 >= 0 )
    {
      v4 = PSPropertyBag_WriteGUID(propBag, L"DefaultView", a2);
      if ( v4 >= 0 )
        a1[5] = *a2;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}

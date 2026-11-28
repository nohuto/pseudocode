/*
 * XREFs of sub_180379FD0 @ 0x180379FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180379FD0(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  const WCHAR *v4; // r8
  const WCHAR *v5; // r8
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  const WCHAR *v8; // r8
  const GUID *v9; // r8
  IPropertyBag *propBag; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-10h] BYREF

  v3 = -2147467259;
  phkResult = 0LL;
  sub_180088C28(&phkResult, 0LL);
  if ( !RegOpenCurrentUser(0x20006u, &phkResult) )
  {
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    if ( !RegCreateKeyExW(
            phkResult,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &hKey,
            0LL) )
    {
      propBag = 0LL;
      sub_180018090((__int64 *)&propBag);
      if ( (int)SHCreatePropertyBagOnRegKey(hKey, *(_QWORD *)(a2 + 8), 4097LL, &stru_180620988, &propBag) >= 0 )
      {
        v4 = *(const WCHAR **)(a2 + 16);
        if ( v4 )
          PSPropertyBag_WriteStr(propBag, L"Title", v4);
        v5 = *(const WCHAR **)(a2 + 24);
        if ( v5 )
          PSPropertyBag_WriteStr(propBag, L"Text", v5);
        v6 = *(const WCHAR **)(a2 + 32);
        if ( v6 )
          PSPropertyBag_WriteStr(propBag, L"ToolTip", v6);
        v7 = *(const WCHAR **)(a2 + 40);
        if ( v7 )
          PSPropertyBag_WriteStr(propBag, L"IconResource", v7);
        v8 = *(const WCHAR **)(a2 + 48);
        if ( v8 )
          PSPropertyBag_WriteStr(propBag, L"ShellExecute", v8);
        v9 = *(const GUID **)(a2 + 56);
        if ( v9 )
          PSPropertyBag_WriteGUID(propBag, L"Clsid", v9);
        PSPropertyBag_WriteDWORD(propBag, L"ShowTime", *(_DWORD *)(a2 + 64));
        PSPropertyBag_WriteDWORD(propBag, L"RetryInterval", *(_DWORD *)(a2 + 68));
        PSPropertyBag_WriteDWORD(propBag, L"RetryCount", *(_DWORD *)(a2 + 72));
        PSPropertyBag_WriteDWORD(propBag, L"TypeFlags", *(_DWORD *)(a2 + 76));
      }
      v3 = 0;
      sub_180018090((__int64 *)&propBag);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v3;
}

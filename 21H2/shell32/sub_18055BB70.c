/*
 * XREFs of sub_18055BB70 @ 0x18055BB70
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805548D0 @ 0x1805548D0 (sub_1805548D0.c)
 *     sub_18055BA48 @ 0x18055BA48 (sub_18055BA48.c)
 */

__int64 __fastcall sub_18055BB70(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
         *(_QWORD *)(a1 + 216),
         0LL,
         a2,
         a3);
  if ( v6 < 0 )
  {
    if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 208), pszPath, 0x104u, 2) )
    {
      if ( !PathFileExistsW(pszPath) )
      {
        sub_18055BA48(v7, (char *)pszPath);
        if ( SHParseDisplayName(pszPath, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          if ( (int)sub_1805548D0(a1 + 168, 0LL, ppidl) >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
                   *(_QWORD *)(a1 + 216),
                   0LL,
                   a2,
                   a3);
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v6;
}

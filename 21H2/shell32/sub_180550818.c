/*
 * XREFs of sub_180550818 @ 0x180550818
 * Callers:
 *     sub_180551B20 @ 0x180551B20 (sub_180551B20.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180551A48 @ 0x180551A48 (sub_180551A48.c)
 */

__int64 __fastcall sub_180550818(LPCITEMIDLIST pidl, LPWSTR lpRemoteName)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v4 = sub_180092E30(lpRemoteName, 260LL, (__int64)pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)sub_180551A48(lpRemoteName) )
      {
        return 0;
      }
      else if ( SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &ppv) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_180620D80, &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPWSTR, __int64, _QWORD, _DWORD))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 lpRemoteName,
                 260LL,
                 0LL,
                 0) >= 0
            && (unsigned int)sub_180551A48(lpRemoteName) )
          {
            v4 = 0;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of sub_18029A328 @ 0x18029A328
 * Callers:
 *     sub_18029991C @ 0x18029991C (sub_18029991C.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023DFE4 @ 0x18023DFE4 (sub_18023DFE4.c)
 *     sub_18029A2C8 @ 0x18029A2C8 (sub_18029A2C8.c)
 */

__int64 __fastcall sub_18029A328(__int64 a1, _QWORD *a2)
{
  int IsLFNFileSpecA; // ebx
  LPCSTR pszName[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2) )
  {
    if ( (unsigned int)sub_18023DFE4(pszPath) )
    {
      IsLFNFileSpecA = sub_18029A2C8(a1, pszName);
      if ( IsLFNFileSpecA >= 0 )
      {
        IsLFNFileSpecA = PathIsLFNFileSpecA(pszName[0]);
        (*(void (__fastcall **)(LPCSTR))(*(_QWORD *)pszName[0] + 16LL))(pszName[0]);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)IsLFNFileSpecA;
}

/*
 * XREFs of ?Next@CACLMRU@@UAGJKPAPAGPAK@Z @ 0x69BB4900
 * Callers:
 *     <none>
 * Callees:
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetMRUEntry@@YGJPAUHKEY__@@KPAGK@Z @ 0x69CB7F20 (-GetMRUEntry@@YGJPAUHKEY__@@KPAGK@Z.c)
 */

HRESULT __userpurge CACLMRU::Next@<eax>(
        unsigned __int16 *a1@<edi>,
        CACLMRU *this,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned int *a5)
{
  unsigned int v6; // ecx
  HRESULT v7; // edi
  PWSTR v8; // eax
  unsigned int v9; // [esp+0h] [ebp-105Ch]
  HKEY__ pszStart[1043]; // [esp+Ch] [ebp-1050h] BYREF

  if ( a5 )
    *a5 = 0;
  if ( !a3 )
    return 0;
  if ( !a4 )
    return 1;
  v6 = *((_DWORD *)this + 7);
  if ( *((_DWORD *)this + 9) )
  {
    v7 = 1;
    if ( v6 >= *((_DWORD *)this + 8) )
      return v7;
    *((_DWORD *)this + 7) = v6 + 1;
    if ( EnumMRUListW(*((void **)this + 9), v6, (int)pszStart, 2085) <= 0 )
      return v7;
    if ( *((_DWORD *)this + 6) )
    {
      v8 = StrRChrW((PCWSTR)pszStart, 0, 0x5Cu);
      if ( v8 )
        *v8 = 0;
    }
    goto LABEL_15;
  }
  *((_DWORD *)this + 7) = v6 + 1;
  if ( !GetMRUEntry(pszStart, v6, a1, v9) )
  {
LABEL_15:
    v7 = SHStrDupW((LPCWSTR)pszStart, a4);
    if ( v7 >= 0 )
      *a5 = 1;
    return v7;
  }
  return 1;
}

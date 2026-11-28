/*
 * XREFs of ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x1803E6A50
 * Callers:
 *     <none>
 * Callees:
 *     EnumMRUListW @ 0x180104FC8 (EnumMRUListW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     ?GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z @ 0x180536EDC (-GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z.c)
 */

__int64 __fastcall CACLMRU::Next(CACLMRU *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edx
  HKEY v10; // rcx
  unsigned int v11; // edi
  PWSTR v12; // rax
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1088h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( !a3 )
    return 1LL;
  v8 = *((_QWORD *)this + 8);
  v9 = *((_DWORD *)this + 13);
  if ( v8 )
  {
    v11 = 1;
    if ( v9 >= *((_DWORD *)this + 14) )
      return v11;
    *((_DWORD *)this + 13) = v9 + 1;
    if ( (int)EnumMRUListW(v8, v9, (__int64)pszStart, 0x825u) <= 0 )
      return v11;
    if ( *((_DWORD *)this + 12) )
    {
      v12 = StrRChrW(pszStart, 0LL, 0x5Cu);
      if ( v12 )
        *v12 = 0;
    }
    goto LABEL_15;
  }
  v10 = (HKEY)*((_QWORD *)this + 5);
  *((_DWORD *)this + 13) = v9 + 1;
  if ( !(unsigned int)GetMRUEntry(v10, v9, pszStart, (unsigned int)a4) )
  {
LABEL_15:
    v11 = SHStrDupW(pszStart, a3);
    if ( (v11 & 0x80000000) == 0 )
      *a4 = 1;
    return v11;
  }
  return 1;
}

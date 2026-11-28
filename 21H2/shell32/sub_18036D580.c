/*
 * XREFs of sub_18036D580 @ 0x18036D580
 * Callers:
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18036D580(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  __int64 *v5; // rbp
  void **v7; // r14
  HRESULT v10; // ebx
  unsigned int v11; // edi
  int v12; // eax
  WCHAR *v13; // rcx
  unsigned int v14; // edi
  int v15; // eax
  WCHAR *v16; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-58h] BYREF

  v5 = (__int64 *)(a1 + 592);
  v7 = (void **)(a1 + 600);
  sub_1800F90A4((void **)(a1 + 592));
  sub_1800F90A4(v7);
  if ( !sub_180035524((__int64 *)v7, a5) )
    return (unsigned int)-2147024882;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= a5 )
      break;
    v10 = SHStrDupW(*(LPCWSTR *)(a4 + 8LL * v11), &ppwsz);
    if ( v10 >= 0 )
    {
      v12 = sub_1800FE694((__int64 *)v7, (__int64)ppwsz);
      v13 = ppwsz;
      v10 = v12;
      if ( v12 >= 0 )
        v13 = 0LL;
      ppwsz = v13;
      CoTaskMemFree(v13);
    }
    ++v11;
  }
  while ( v10 >= 0 );
  if ( v10 >= 0 )
  {
    if ( sub_180035524(v5, a3) )
    {
      v10 = 0;
      v14 = 0;
      do
      {
        if ( v14 >= a3 )
          break;
        v10 = SHStrDupW(*(LPCWSTR *)(a2 + 8LL * v14), &ppwsz);
        if ( v10 >= 0 )
        {
          v15 = sub_1800FE694(v5, (__int64)ppwsz);
          v16 = ppwsz;
          v10 = v15;
          if ( v15 >= 0 )
            v16 = 0LL;
          ppwsz = v16;
          CoTaskMemFree(v16);
        }
        ++v14;
      }
      while ( v10 >= 0 );
      return (unsigned int)v10;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

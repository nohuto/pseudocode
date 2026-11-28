/*
 * XREFs of sub_180524170 @ 0x180524170
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180524028 @ 0x180524028 (sub_180524028.c)
 */

__int64 __fastcall sub_180524170(__int64 a1, int a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST *v4; // rax
  LPITEMIDLIST *v5; // rdi
  IUnknown *v6; // rsi

  if ( a2 == 17 )
  {
    v4 = (LPITEMIDLIST *)sub_1800B8AC0(0x10uLL);
    v5 = v4;
    if ( v4 )
      *(_OWORD *)v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = *(IUnknown **)(a1 + 64);
      v3 = SHGetIDListFromObject(*(IUnknown **)(a1 + 56), v5);
      if ( v3 >= 0 )
        v3 = SHGetIDListFromObject(v6, v5 + 1);
      if ( v3 >= 0 )
      {
        if ( SHCreateThread(sub_1805242C0, v5, 8u, 0LL) )
          return 0;
        v3 = sub_1800B4744();
        if ( v3 >= 0 )
          return (unsigned int)v3;
      }
      sub_180524028((LPVOID *)v5);
      return (unsigned int)v3;
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}

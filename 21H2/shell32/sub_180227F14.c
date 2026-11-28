/*
 * XREFs of sub_180227F14 @ 0x180227F14
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802292A0 @ 0x1802292A0 (sub_1802292A0.c)
 */

__int64 __fastcall sub_180227F14(__int64 a1, IUnknown *a2, void **a3)
{
  int v4; // edi
  _DWORD *v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = sub_1800B8AC0(0x18uLL);
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &off_1805C9690;
      v5[3] = 224;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v4 = sub_1800358A8((char *)ppidl, (_QWORD *)v5 + 2);
      if ( v4 >= 0 )
        v4 = QISearch(v5, &stru_1805D0280, &stru_180634A08, a3);
      sub_1802292A0(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}

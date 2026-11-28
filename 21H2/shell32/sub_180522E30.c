/*
 * XREFs of sub_180522E30 @ 0x180522E30
 * Callers:
 *     sub_1804456F4 @ 0x1804456F4 (sub_1804456F4.c)
 *     sub_180511F50 @ 0x180511F50 (sub_180511F50.c)
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     sub_180513E30 @ 0x180513E30 (sub_180513E30.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180522274 @ 0x180522274 (sub_180522274.c)
 *     sub_1805223B0 @ 0x1805223B0 (sub_1805223B0.c)
 *     sub_180522698 @ 0x180522698 (sub_180522698.c)
 *     sub_1805227D4 @ 0x1805227D4 (sub_1805227D4.c)
 */

__int64 __fastcall sub_180522E30(__int64 a1, __int64 a2, IUnknown *a3, IUnknown *a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  void *v10; // rax
  __int64 v11; // rdi
  LPITEMIDLIST *v12; // rdi

  v9 = -2147024882;
  v10 = sub_1800B8AC0(0x160uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    memset(v10, 0, 0x160uLL);
    v12 = (LPITEMIDLIST *)sub_180522274(v11);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v9 = sub_1805227D4((__int64)v12, a1, a2, a4);
    if ( v9 >= 0 )
      v9 = SHGetIDListFromObject(a3, v12 + 2);
    if ( v9 >= 0 )
    {
      if ( a5 )
        sub_180522698((__int64)v12, a5);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_180522B90, v12, 0x28u, 0LL) )
        return 0;
      v9 = sub_1800B4744();
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
    sub_1805223B0(v12);
  }
  return (unsigned int)v9;
}

/*
 * XREFs of sub_180381790 @ 0x180381790
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037FF84 @ 0x18037FF84 (sub_18037FF84.c)
 *     sub_180380BF0 @ 0x180380BF0 (sub_180380BF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180381790(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x40uLL);
  if ( v9 )
  {
    v12 = *a3;
    v10 = (void *)sub_18037FF84((__int64)v9, a1, a2, &v12);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805D1B40, &iid, ppv);
    sub_180380BF0((volatile signed __int32 *)v10);
  }
  return v8;
}

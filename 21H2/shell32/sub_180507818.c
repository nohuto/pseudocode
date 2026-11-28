/*
 * XREFs of sub_180507818 @ 0x180507818
 * Callers:
 *     sub_1804D15D0 @ 0x1804D15D0 (sub_1804D15D0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180506BFC @ 0x180506BFC (sub_180506BFC.c)
 *     sub_1805071C0 @ 0x1805071C0 (sub_1805071C0.c)
 *     sub_180507270 @ 0x180507270 (sub_180507270.c)
 *     sub_180507690 @ 0x180507690 (sub_180507690.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180507818(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        void **a9)
{
  LPVOID v10; // rax
  volatile signed __int32 *v11; // rbx
  int v12; // edi

  *a9 = 0LL;
  v10 = sub_1800B8AC0(0xB0uLL);
  if ( v10 )
    v11 = (volatile signed __int32 *)sub_180506BFC((__int64)v10, a5, a6, a7, a8);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = sub_180507690((__int64)v11, a1, 134742176LL);
    if ( v12 >= 0 )
      v12 = sub_1805071C0((__int64)(v11 + 4), &stru_180672430, a9);
    sub_180507270(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}

/*
 * XREFs of sub_1805A0704 @ 0x1805A0704
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1805A06D0 @ 0x1805A06D0 (sub_1805A06D0.c)
 *     sub_1805A0B64 @ 0x1805A0B64 (sub_1805A0B64.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18043E958 @ 0x18043E958 (sub_18043E958.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A0704(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[34];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a1[34] = 0LL;
  }
  a1[35] = 0LL;
  a1[37] = 0LL;
  sub_180018090(a1 + 31);
  sub_18001757C(a1 + 30);
  sub_18043E958((__int64)(a1 + 25));
  v3 = (void *)a1[23];
  if ( v3 )
    DeleteObject(v3);
  v4 = (void *)a1[22];
  if ( v4 )
    DeleteObject(v4);
  sub_180055200((__int64)(a1 + 19));
  sub_180055200((__int64)(a1 + 16));
  sub_180055200((__int64)(a1 + 13));
  sub_180055200((__int64)(a1 + 10));
  sub_180055200((__int64)(a1 + 7));
  sub_180055200((__int64)(a1 + 4));
  sub_180055200((__int64)(a1 + 1));
}

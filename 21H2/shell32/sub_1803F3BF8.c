/*
 * XREFs of sub_1803F3BF8 @ 0x1803F3BF8
 * Callers:
 *     sub_1803F3D94 @ 0x1803F3D94 (sub_1803F3D94.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F3BF8(_QWORD *a1)
{
  volatile __int64 *v2; // rdi
  __int64 v3; // rsi

  *a1 = off_1805E58F8;
  a1[1] = off_1805E5968;
  a1[2] = off_1805E5838;
  a1[3] = off_1805E5860;
  a1[4] = off_1805E5888;
  a1[5] = off_1805E58B0;
  a1[6] = off_1805E59D0;
  a1[8] = off_1805E5A00;
  sub_180034C40(a1 + 10);
  v2 = a1 + 26;
  v3 = 5LL;
  do
  {
    sub_180048740(v2++, 0LL);
    --v3;
  }
  while ( v3 );
  a1[6] = &off_1805C0928;
  return sub_180034C18(a1 + 7);
}

/*
 * XREFs of sub_18012F9A0 @ 0x18012F9A0
 * Callers:
 *     sub_18012FDA0 @ 0x18012FDA0 (sub_18012FDA0.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180131800 @ 0x180131800 (sub_180131800.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18012F9A0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    sub_180131800(v2);
  }
  sub_180055200(a1 + 72);
  sub_180055200(a1 + 40);
  sub_180055200(a1 + 8);
}

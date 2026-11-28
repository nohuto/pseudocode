/*
 * XREFs of sub_1802069D8 @ 0x1802069D8
 * Callers:
 *     sub_18021BEB3 @ 0x18021BEB3 (sub_18021BEB3.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_1802072E4 @ 0x1802072E4 (sub_1802072E4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1802069D8(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void **)(*a1 + 8 * i);
    if ( v3 )
      sub_1802072E4(v3);
  }
  sub_180038654((__int64)a1);
  sub_180038654((__int64)a1);
}

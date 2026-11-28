/*
 * XREFs of sub_180330D38 @ 0x180330D38
 * Callers:
 *     sub_180326410 @ 0x180326410 (sub_180326410.c)
 *     sub_180326448 @ 0x180326448 (sub_180326448.c)
 * Callees:
 *     sub_180331218 @ 0x180331218 (sub_180331218.c)
 *     sub_1803386E0 @ 0x1803386E0 (sub_1803386E0.c)
 *     sub_18033AF40 @ 0x18033AF40 (sub_18033AF40.c)
 *     sub_18033AFA4 @ 0x18033AFA4 (sub_18033AFA4.c)
 */

__int64 __fastcall sub_180330D38(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = sub_1803386E0();
  if ( v4 >= 0 )
  {
    sub_18033AF40(a1, a1 + 56);
    sub_18033AFA4(a1, a2);
    *(_DWORD *)(a1 + 20) |= sub_180331218(v5, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return (unsigned int)v4;
}

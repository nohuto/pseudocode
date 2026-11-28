/*
 * XREFs of sub_18047D964 @ 0x18047D964
 * Callers:
 *     sub_18047DB70 @ 0x18047DB70 (sub_18047DB70.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180480290 @ 0x180480290 (sub_180480290.c)
 */

int __fastcall sub_18047D964(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805EC1B8;
  *(_QWORD *)(a1 + 8) = off_1805EC240;
  *(_QWORD *)(a1 + 16) = off_1805EC260;
  *(_QWORD *)(a1 + 24) = off_1805EC0D0;
  *(_QWORD *)(a1 + 32) = off_1805EC0F0;
  *(_QWORD *)(a1 + 80) = off_1805EC110;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180034C40((__int64 *)(a1 + 120));
  sub_180034C40((__int64 *)(a1 + 136));
  sub_180034C40((__int64 *)(a1 + 152));
  sub_180034C40((__int64 *)(a1 + 160));
  v2 = *(void **)(a1 + 128);
  if ( v2 )
    sub_180480290(v2);
  sub_180018090((__int64 *)(a1 + 112));
  return sub_1800B8080(a1);
}

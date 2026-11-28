/*
 * XREFs of sub_18029E230 @ 0x18029E230
 * Callers:
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 * Callees:
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18029B4BC @ 0x18029B4BC (sub_18029B4BC.c)
 */

__int64 __fastcall sub_18029E230(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 400);
  if ( v2 )
  {
    sub_18008A09C(v2, 0LL, 0LL);
    v3 = *(void **)(a1 + 400);
    if ( v3 )
      sub_18029B4BC(v3);
    *(_QWORD *)(a1 + 400) = 0LL;
  }
  return 0LL;
}

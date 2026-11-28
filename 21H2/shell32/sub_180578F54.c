/*
 * XREFs of sub_180578F54 @ 0x180578F54
 * Callers:
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 * Callees:
 *     sub_180578F84 @ 0x180578F84 (sub_180578F84.c)
 */

__int64 __fastcall sub_180578F54(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_180578F84(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 0LL;
}

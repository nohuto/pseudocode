/*
 * XREFs of sub_180428E40 @ 0x180428E40
 * Callers:
 *     sub_180311A30 @ 0x180311A30 (sub_180311A30.c)
 *     sub_1803E3CC0 @ 0x1803E3CC0 (sub_1803E3CC0.c)
 * Callees:
 *     sub_180429FEC @ 0x180429FEC (sub_180429FEC.c)
 */

__int64 __fastcall sub_180428E40(__int64 a1)
{
  void *v2; // rcx

  sub_180429FEC(a1 - 72, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 144);
  if ( v2 )
  {
    DeleteObject(v2);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  return 0LL;
}

/*
 * XREFs of sub_180311DA0 @ 0x180311DA0
 * Callers:
 *     sub_1803117B0 @ 0x1803117B0 (sub_1803117B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180311DA0(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
    CloseThemeData(v2);
  *(_QWORD *)(a1 + 24) = OpenThemeData(0LL, L"Header");
  return 0LL;
}

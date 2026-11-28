/*
 * XREFs of sub_1804657A0 @ 0x1804657A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804657A0(__int64 a1, HANDLE *a2)
{
  void *v2; // rcx

  *a2 = (HANDLE)-1LL;
  v2 = *(void **)(a1 + 16);
  if ( v2 == (void *)-1LL )
    return 2147500037LL;
  else
    return sub_18010BE78(v2, a2);
}

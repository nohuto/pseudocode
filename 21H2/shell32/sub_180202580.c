/*
 * XREFs of sub_180202580 @ 0x180202580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180202580(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 208);
  if ( v1 )
    SetEvent(v1);
  return 0LL;
}

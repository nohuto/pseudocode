/*
 * XREFs of sub_180566050 @ 0x180566050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180566050(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rcx

  v2 = (IUnknown **)(a1 + 32);
  if ( a2 != *v2 )
    IUnknown_Set(v2, a2);
  return 0LL;
}

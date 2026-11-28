/*
 * XREFs of sub_1802A8AC4 @ 0x1802A8AC4
 * Callers:
 *     sub_1802A89FC @ 0x1802A89FC (sub_1802A89FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A8AC4(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(a1 + 32);
  IUnknown_SetSite(*(IUnknown **)(a1 + 32), 0LL);
  return sub_18001757C(v1);
}

/*
 * XREFs of sub_18000DA18 @ 0x18000DA18
 * Callers:
 *     sub_18000D98C @ 0x18000D98C (sub_18000D98C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18000DA18(__int64 a1, float a2, float a3)
{
  return (float)*(int *)(a1 + 16) >= a2 && (float)*(int *)(a1 + 20) >= a3;
}

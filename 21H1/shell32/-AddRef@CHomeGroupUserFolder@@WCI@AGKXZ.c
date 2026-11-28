/*
 * XREFs of ?AddRef@CHomeGroupUserFolder@@WCI@AGKXZ @ 0x699ACEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CHomeGroupUserFolder::AddRef(int a1)
{
  return CLayoutFolder::AddRef((CLayoutFolder *)(a1 - 40));
}

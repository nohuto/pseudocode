/*
 * XREFs of ?AddRef@CRatingsControl@@WCA@AGKXZ @ 0x699A8E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRatingsControl::AddRef(int a1)
{
  return CFolderItems::AddRef((CFolderItems *)(a1 - 32));
}

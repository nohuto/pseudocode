/*
 * XREFs of ?AddRef@CFSTransfer@@W3AGKXZ @ 0x699B2090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 4));
}

/*
 * XREFs of ?AddRef@CISFBand@@WBDI@AGKXZ @ 0x699B46E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 312));
}

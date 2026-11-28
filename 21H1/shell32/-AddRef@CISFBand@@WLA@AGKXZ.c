/*
 * XREFs of ?AddRef@CISFBand@@WLA@AGKXZ @ 0x699B4750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 176));
}

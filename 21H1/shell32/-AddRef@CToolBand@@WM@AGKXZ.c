/*
 * XREFs of ?AddRef@CToolBand@@WM@AGKXZ @ 0x699B20F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 12));
}

/*
 * XREFs of ?AddRef@CToolBand@@WBA@AGKXZ @ 0x699B20B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 16));
}

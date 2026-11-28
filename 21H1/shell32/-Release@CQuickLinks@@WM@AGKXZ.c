/*
 * XREFs of ?Release@CQuickLinks@@WM@AGKXZ @ 0x699B49D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CQuickLinks::Release(int a1)
{
  return CMenuBand::Release((CMenuBand *)(a1 - 12));
}

/*
 * XREFs of ?SetFont@CStaticPropertyControl@@W3AGJPAUHFONT__@@@Z @ 0x699AD2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStaticPropertyControl::SetFont(int a1, HFONT a2)
{
  return CStaticPropertyControl::SetFont((CStaticPropertyControl *)(a1 - 4), a2);
}

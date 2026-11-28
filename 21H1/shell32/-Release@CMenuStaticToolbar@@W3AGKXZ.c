/*
 * XREFs of ?Release@CMenuStaticToolbar@@W3AGKXZ @ 0x699B54B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuStaticToolbar::Release(int a1)
{
  return CMenuStaticToolbar::Release((CToolBand **)(a1 - 4));
}

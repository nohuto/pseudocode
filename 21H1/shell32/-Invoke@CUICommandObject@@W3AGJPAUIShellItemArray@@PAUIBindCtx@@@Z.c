/*
 * XREFs of ?Invoke@CUICommandObject@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommandObject::Invoke(int a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CUICommandObject::Invoke((CUICommandObject *)(a1 - 4), a2, a3);
}

/*
 * XREFs of ?Invoke@CUICommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommand::Invoke(int a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CUICommand::Invoke((CUICommand *)(a1 - 4), a2, a3);
}

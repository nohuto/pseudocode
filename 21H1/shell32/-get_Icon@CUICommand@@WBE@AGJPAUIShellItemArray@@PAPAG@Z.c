/*
 * XREFs of ?get_Icon@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommand::get_Icon(int a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Icon((CUIElement *)(a1 - 20), a2, a3);
}

/*
 * XREFs of ?get_Name@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommand::get_Name(int a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Name((CUIElement *)(a1 - 20), a2, a3);
}

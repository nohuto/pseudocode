/*
 * XREFs of ?GetIcon@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C9080
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Icon@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD40 (-get_Icon@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 */

int __stdcall CUICommand::GetIcon(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Icon((CUICommand *)((char *)this - 24), a2, a3);
}

/*
 * XREFs of ?GetToolTip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C90A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Tooltip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD70 (-get_Tooltip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 */

int __stdcall CUICommand::GetToolTip(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUICommand::get_Tooltip((CUICommand *)((char *)this - 24), a2, a3);
}

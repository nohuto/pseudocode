/*
 * XREFs of ?get_Tooltip@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommand::get_Tooltip(int a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUICommand::get_Tooltip((CUICommand *)(a1 - 20), a2, a3);
}

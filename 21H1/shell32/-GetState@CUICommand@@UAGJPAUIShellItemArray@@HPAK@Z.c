/*
 * XREFs of ?GetState@CUICommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698C9100
 * Callers:
 *     <none>
 * Callees:
 *     ?get_State@CUICommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x698C9120 (-get_State@CUICommand@@UAGJPAUIShellItemArray@@HPAH@Z.c)
 */

int __stdcall CUICommand::GetState(CUICommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  return CUICommand::get_State((CUICommand *)((char *)this - 4), a2, a3, (int *)a4);
}

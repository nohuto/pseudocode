/*
 * XREFs of ?SetCallback@CDefView@@UAGJPAUIShellFolderViewCB@@PAPAU2@@Z @ 0x69A451D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCallback@CCallback@@QAEJPAUIShellFolderViewCB@@PAPAU2@@Z @ 0x69A4517A (-SetCallback@CCallback@@QAEJPAUIShellFolderViewCB@@PAPAU2@@Z.c)
 */

int __stdcall CDefView::SetCallback(CDefView *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  *a3 = 0;
  return CCallback::SetCallback((CDefView *)((char *)this + 476), a2, a3);
}

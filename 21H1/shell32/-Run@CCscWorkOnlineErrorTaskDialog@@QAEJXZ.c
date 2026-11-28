/*
 * XREFs of ?Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ @ 0x69C0F600
 * Callers:
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AAEXXZ @ 0x69C0F8F4 (-_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AAEXXZ.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CCscWorkOnlineErrorTaskDialog::Run(CCscWorkOnlineErrorTaskDialog *this)
{
  if ( *((_DWORD *)this + 27) )
    CCscWorkOnlineErrorTaskDialog::_InitOptionsConfigInfo(this);
  return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 8), 0, 0, 0);
}

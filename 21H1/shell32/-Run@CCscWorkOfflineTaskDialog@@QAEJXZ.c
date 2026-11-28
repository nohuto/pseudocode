/*
 * XREFs of ?Run@CCscWorkOfflineTaskDialog@@QAEJXZ @ 0x69C0F5E2
 * Callers:
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 * Callees:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9AF (-_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CCscWorkOfflineTaskDialog::Run(CCscWorkOfflineTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOfflineTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 12), 0, 0, 0);
  return result;
}

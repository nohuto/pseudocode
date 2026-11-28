/*
 * XREFs of ?SetInitialLocationWithShellItem@CFilePicker@@UAGJPAUIShellItem@@@Z @ 0x1032CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 */

int __thiscall CFilePicker::SetInitialLocationWithShellItem(CFilePicker *ecx0, IUnknown **this, IUnknown *punk)
{
  int v3; // esi

  v3 = CFilePicker::_FailIfCallerInAppContainer(ecx0);
  if ( v3 >= 0 )
    IUnknown_Set(this + 15, punk);
  return v3;
}

/*
 * XREFs of ?SetNamespaceRoot@CFilePicker@@UAGJPAUIShellItem@@@Z @ 0x1032CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 */

int __thiscall CFilePicker::SetNamespaceRoot(CFilePicker *ecx0, IUnknown **this, IUnknown *punk)
{
  int v3; // esi

  v3 = CFilePicker::_FailIfCallerInAppContainer(ecx0);
  if ( v3 >= 0 )
    IUnknown_Set(this + 17, punk);
  return v3;
}

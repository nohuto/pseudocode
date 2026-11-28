/*
 * XREFs of ?SetSelection@CExecuteCommandBase@@UAGJPAUIShellItemArray@@@Z @ 0x69A1EFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::SetSelection(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 13, punk);
  return 0;
}

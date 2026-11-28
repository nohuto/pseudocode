/*
 * XREFs of ?SetSelection@CWRLExecuteCommandBase@@UAGJPAUIShellItemArray@@@Z @ 0x101E5A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWRLExecuteCommandBase::SetSelection(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 16, punk);
  return 0;
}

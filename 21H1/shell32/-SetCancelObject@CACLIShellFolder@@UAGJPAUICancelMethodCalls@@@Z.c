/*
 * XREFs of ?SetCancelObject@CACLIShellFolder@@UAGJPAUICancelMethodCalls@@@Z @ 0x69B550A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::SetCancelObject(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 142, punk);
  return 0;
}

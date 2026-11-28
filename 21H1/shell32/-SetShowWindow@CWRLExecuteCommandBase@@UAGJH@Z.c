/*
 * XREFs of ?SetShowWindow@CWRLExecuteCommandBase@@UAGJH@Z @ 0x69972D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWRLExecuteCommandBase::SetShowWindow(CWRLExecuteCommandBase *this, int a2)
{
  *((_DWORD *)this + 7) |= 0x10u;
  *((_DWORD *)this + 11) = a2;
  return 0;
}

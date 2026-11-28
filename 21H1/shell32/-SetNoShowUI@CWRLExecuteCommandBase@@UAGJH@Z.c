/*
 * XREFs of ?SetNoShowUI@CWRLExecuteCommandBase@@UAGJH@Z @ 0x69972D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWRLExecuteCommandBase::SetNoShowUI(CWRLExecuteCommandBase *this, int a2)
{
  *((_DWORD *)this + 7) |= 0x100u;
  *((_DWORD *)this + 12) = a2;
  return 0;
}

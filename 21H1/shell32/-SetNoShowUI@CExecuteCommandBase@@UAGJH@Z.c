/*
 * XREFs of ?SetNoShowUI@CExecuteCommandBase@@UAGJH@Z @ 0x6996E9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::SetNoShowUI(CExecuteCommandBase *this, int a2)
{
  *((_DWORD *)this + 4) |= 0x100u;
  *((_DWORD *)this + 9) = a2;
  return 0;
}

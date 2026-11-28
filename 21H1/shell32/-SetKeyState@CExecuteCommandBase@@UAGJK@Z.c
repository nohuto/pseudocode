/*
 * XREFs of ?SetKeyState@CExecuteCommandBase@@UAGJK@Z @ 0x6996E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::SetKeyState(CExecuteCommandBase *this, unsigned int a2)
{
  *((_DWORD *)this + 4) |= 2u;
  *((_DWORD *)this + 5) = a2;
  return 0;
}

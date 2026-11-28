/*
 * XREFs of ?SetKeyState@CWRLExecuteCommandBase@@UAGJK@Z @ 0x100D1440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWRLExecuteCommandBase::SetKeyState(CWRLExecuteCommandBase *this, unsigned int a2)
{
  *((_DWORD *)this + 7) |= 2u;
  *((_DWORD *)this + 8) = a2;
  return 0;
}

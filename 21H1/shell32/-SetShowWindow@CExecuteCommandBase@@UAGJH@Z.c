/*
 * XREFs of ?SetShowWindow@CExecuteCommandBase@@UAGJH@Z @ 0x6996EA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::SetShowWindow(CExecuteCommandBase *this, int a2)
{
  *((_DWORD *)this + 4) |= 0x10u;
  *((_DWORD *)this + 8) = a2;
  return 0;
}

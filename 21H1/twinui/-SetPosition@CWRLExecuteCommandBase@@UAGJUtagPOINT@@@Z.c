/*
 * XREFs of ?SetPosition@CWRLExecuteCommandBase@@UAGJUtagPOINT@@@Z @ 0x100D1480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWRLExecuteCommandBase::SetPosition(CWRLExecuteCommandBase *this, struct tagPOINT a2)
{
  *(struct tagPOINT *)((char *)this + 36) = a2;
  *((_DWORD *)this + 7) |= 8u;
  return 0;
}

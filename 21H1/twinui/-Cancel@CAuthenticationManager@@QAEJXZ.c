/*
 * XREFs of ?Cancel@CAuthenticationManager@@QAEJXZ @ 0x10201400
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0 (-v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAuthenticationManager::Cancel(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  PVOID Ptr; // ecx
  int v4; // ebx

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  Ptr = this[4].Ptr;
  v4 = 0;
  if ( Ptr )
    v4 = (*(int (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 36))(*(_DWORD *)(*(_DWORD *)Ptr + 36), Ptr);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}

/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800D3DF0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18007290C (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_180702FA0 == 1 )
    goto LABEL_7;
  if ( dword_180702FA4 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_1807017F8 )
    return ((__int64 (*)(void))qword_1807017F8)();
  if ( dword_180702FA0 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_1807017DC < 5 )
  {
    dword_180702FA0 = 2;
    goto LABEL_11;
  }
  qword_180701628 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_180702FA0, 1);
LABEL_7:
  if ( *(_QWORD *)qword_180701628 )
  {
    if ( *(_QWORD *)qword_180701628 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}

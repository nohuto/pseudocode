/*
 * XREFs of sub_180068100 @ 0x180068100
 * Callers:
 *     sub_1800AC8C4 @ 0x1800AC8C4 (sub_1800AC8C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068100(int *a1)
{
  int v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_180704000 == 1 )
    goto LABEL_7;
  if ( dword_180704004 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0LL;
  }
  if ( PrivIsDllSynchronizationHeld )
    return ((__int64 (*)(void))PrivIsDllSynchronizationHeld)();
  if ( dword_180704000 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_180702804 < 5 )
  {
    dword_180704000 = 2;
    goto LABEL_11;
  }
  qword_180702648 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_180704000, 1);
LABEL_7:
  if ( *(_QWORD *)qword_180702648 )
  {
    if ( *(_QWORD *)qword_180702648 == GetCurrentThreadId() )
      v1 = 1;
  }
  *a1 = v1;
  return 1LL;
}

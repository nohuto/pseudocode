/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C00F81EC
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C00F8B20 (TcpSetAllPortPropertyParameters.c)
 *     TcpStartConfigModule @ 0x1C00F8EF0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00F9000 (TcpStopConfigModule.c)
 * Callees:
 *     <none>
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  __int64 v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  while ( dword_1C0206F50 )
    ;
  if ( *(__int64 **)(qword_1C0207290 + 8) != &qword_1C0207290
    || (P = (PVOID)qword_1C0207290,
        p_P = &qword_1C0207290,
        *(_QWORD *)(qword_1C0207290 + 8) = &P,
        qword_1C0207290 = (__int64)&P,
        v0 = qword_1C0207298,
        p_P != &qword_1C0207290)
    || *(__int64 **)qword_1C0207298 != &qword_1C0207290 )
  {
LABEL_11:
    __fastfail(3u);
  }
  *(_QWORD *)qword_1C0207298 = &P;
  p_P = (__int64 *)v0;
  qword_1C0207298 = (__int64)&qword_1C0207290;
  qword_1C0207290 = (__int64)&qword_1C0207290;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_11;
    v3 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_11;
    P = *(PVOID *)P;
    *(_QWORD *)(v3 + 8) = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
}

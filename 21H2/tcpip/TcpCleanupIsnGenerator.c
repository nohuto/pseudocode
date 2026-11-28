/*
 * XREFs of TcpCleanupIsnGenerator @ 0x1C010CC3C
 * Callers:
 *     TcpCleanupAf @ 0x1C0116EF0 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x1C0116FB0 (TcpInitializeAf.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpCleanupIsnGenerator(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C02072B8 )
    ;
  v2 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NetioFreeOpaquePerProcessorContext(P[3], 0LL);
  ExFreePoolWithTag(P, 0);
}

/*
 * XREFs of WfpCreateAndInsertOrderEntry @ 0x1C0129870
 * Callers:
 *     WfpQueueRcvPacket @ 0x1C012A4D0 (WfpQueueRcvPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 */

__int64 __fastcall WfpCreateAndInsertOrderEntry(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  bool v8; // zf
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpPoolAllocNonPaged(0x40uLL, 0x71707746u, &v12);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpCreateAndInsertOrderEntry");
  }
  else
  {
    v6 = v12;
    memset(v12, 0, 0x40uLL);
    v6[2] = a1;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 11) = 1;
    WfpAcquireSpinLock(&qword_1C0205418, &LockHandle);
    v7 = (_QWORD *)qword_1C0205410;
    if ( *(__int64 **)qword_1C0205410 != &qword_1C0205408 )
      __fastfail(3u);
    v8 = gWfpPerProContext == 0;
    *v6 = &qword_1C0205408;
    v6[1] = v7;
    *v7 = v6;
    qword_1C0205410 = (__int64)v6;
    if ( !v8 )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a2 = v6;
  }
  return v5;
}

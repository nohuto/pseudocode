/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x1C00F82F4
 * Callers:
 *     TcpPortPropertyInitialize @ 0x1C00F80E8 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C00F8B20 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C004872C (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 Entry; // rcx
  _DWORD *PoolWithTag; // rax
  __int64 *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
      *a2 = 1;
    KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    while ( dword_1C0206F50 )
      ;
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x72506354u);
      Entry = (__int64)PoolWithTag;
      if ( !PoolWithTag )
      {
        v7 = -1073741801;
LABEL_14:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_15;
      }
      PoolWithTag[4] = *(_DWORD *)a1;
      v10 = (__int64 *)qword_1C0207298;
      if ( *(__int64 **)qword_1C0207298 != &qword_1C0207290 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_1C0207290;
      *(_QWORD *)(Entry + 8) = v10;
      *v10 = Entry;
      qword_1C0207298 = Entry;
    }
    v7 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_14;
  }
  v7 = 0;
LABEL_15:
  if ( !a3 && !*a2 )
    dword_1C0205FD8 |= 4u;
  return v7;
}

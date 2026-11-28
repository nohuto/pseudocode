/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x1C00F9688
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C00FA240 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C001B80C (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  _QWORD *Entry; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  _QWORD *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_1C0207F50, &LockHandle);
  while ( dword_1C0207F58 )
    ;
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = *Entry;
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = (_QWORD *)v3[1], (_QWORD *)*v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    v4 = 0;
    *(_QWORD *)(v5 + 8) = v6;
  }
  else
  {
    v4 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x72506354u);
  return v4;
}

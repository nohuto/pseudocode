/*
 * XREFs of FlpAddWolPatternEntryToInterface @ 0x1C008139C
 * Callers:
 *     FlpSetWolPattern @ 0x1C0080FBC (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0081450 (FlpSerializedWolPatternRequestUnderLock.c)
 */

__int64 __fastcall FlpAddWolPatternEntryToInterface(KSPIN_LOCK *Context, KSPIN_LOCK a2)
{
  char *v4; // rcx
  KSPIN_LOCK *v5; // rdx
  char **v6; // rax
  int v7; // edi
  KSPIN_LOCK *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v4 = (char *)(Context + 99);
  v5 = (KSPIN_LOCK *)Context[99];
  if ( v5 == Context + 99 )
  {
LABEL_4:
    v6 = (char **)Context[100];
    if ( *v6 == v4 )
    {
      *(_QWORD *)a2 = v4;
      *(_QWORD *)(a2 + 8) = v6;
      *v6 = (char *)a2;
      Context[100] = a2;
      v7 = FlpSerializedWolPatternRequestUnderLock(Context);
      if ( v7 >= 0 )
      {
LABEL_6:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v7;
      }
      v10 = *(_QWORD *)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      {
        v11 = *(_QWORD **)(a2 + 8);
        if ( *v11 == a2 )
        {
          *v11 = v10;
          *(_QWORD *)(v10 + 8) = v11;
          goto LABEL_6;
        }
      }
    }
    __fastfail(3u);
  }
  while ( 1 )
  {
    v9 = v5;
    v5 = (KSPIN_LOCK *)*v5;
    if ( *((_DWORD *)v9 + 42) == *(_DWORD *)(a2 + 168) )
      break;
    if ( v5 == (KSPIN_LOCK *)v4 )
      goto LABEL_4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 3221226026LL;
}

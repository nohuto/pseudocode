/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x1C00810F0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_TEREDO @ 0x1C01685C4 (IN6_IS_ADDR_TEREDO.c)
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(int ***a1)
{
  int **v1; // rsi
  int **v2; // rbx
  int **v4; // rdx
  int *v5; // rax
  int v6; // ebp
  __int64 v7; // rcx
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[2];
  v2 = *a1;
  if ( (unsigned int)(*((_DWORD *)v1 + 6) - 3) <= 1 )
  {
    v4 = a1[1];
    if ( v4 )
    {
      if ( v4[1] != v1[1] )
        return 0LL;
    }
  }
  if ( !v2 )
    return 2LL;
  if ( !a1[1] && *v2 )
  {
    v5 = v1[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = v5[2];
    _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = 0LL;
    v8 = **v2;
    if ( !v8 )
    {
LABEL_16:
      _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
      return 0LL;
    }
    while ( (*v2)[v7 + 1] != v6 )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (_DWORD)v7 == v8 )
        goto LABEL_16;
    }
    _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
  }
  if ( *((_BYTE *)v2 + 48) == 10 || !(unsigned __int8)IN6_IS_ADDR_TEREDO(*(_QWORD *)v1[2]) )
    return 2LL;
  return 0LL;
}

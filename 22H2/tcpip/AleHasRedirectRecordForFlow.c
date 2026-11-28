/*
 * XREFs of AleHasRedirectRecordForFlow @ 0x1C012E3C4
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0121964 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     INETADDR_ISEQUAL @ 0x1C00FF334 (INETADDR_ISEQUAL.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C012FFCC (AlepComputeRedirectRecordSignature.c)
 */

char __fastcall AleHasRedirectRecordForFlow(PKSPIN_LOCK SpinLock, __int16 *a2, _QWORD *a3)
{
  char result; // al
  char v4; // bl
  ULONG_PTR v8; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  result = 0;
  v4 = 0;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock[87] )
  {
    v8 = AlepComputeRedirectRecordSignature(a2);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( !v8 )
      v8 = -1LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], v8, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], &Context) )
    {
      if ( INETADDR_ISEQUAL((__int64)&i[2].Linkage.Blink, a2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 360));
        *a3 = v10;
        v4 = 1;
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v4;
  }
  return result;
}

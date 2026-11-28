/*
 * XREFs of WfpGetEpochContext @ 0x1C01239D0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AE90 (WfpIsOffloadPossibleEx.c)
 *     ProcessAleForTcpFastPath @ 0x1C011FCD4 (ProcessAleForTcpFastPath.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C0123540 (WfpAleUpdateIPsecLsoOffload.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01272F8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0017AB0 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, __int16 a2, int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (v8 = *(_DWORD *)(a1 + 32), (v8 & 0x10) != 0) )
    {
      if ( !a4 )
        return;
      v11 = a4 + 328;
    }
    else
    {
      if ( (v8 & 0x1000) == 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
        while ( *(_DWORD *)(a1 + 8) )
          ;
        _m_prefetchw((const void *)(a1 + 32));
        v9 = *(_DWORD *)(a1 + 32);
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v9 | 0x1000, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, 0LL, a1 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v11 = a1 + 328;
    }
    *a5 = v11;
  }
}

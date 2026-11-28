/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0006608
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00045E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0004720 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0141ADC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C000678C (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0139D7C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C013A230 (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsSidTriggerExempt @ 0x1C013A34C (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C013A3BC (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C013A958 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v18[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v18, 0, sizeof(v18));
  WfpAcquireFastReadLock(&appSidTableLock);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v18[0]) = 3;
          v18[2] = *(_QWORD *)(v11 + 40);
          WfpIncrementTriggerCountAndQ(v12, v18, 0LL);
          v13 = *(_QWORD *)(v11 + 24);
          v17 = v13;
          *a3 = *(_QWORD *)(v13 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
        }
      }
      else
      {
        v17 = WfpLookupTriggerTimeEntry(a3, v10 + 24);
        if ( v17 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v18[0]) = 4;
          v18[2] = *(_QWORD *)(v11 + 40);
          WfpDecrementTriggerCountAndQ(v18[2], v18, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 24), 0xFFFFFFFF) == 1
            && v17 != *(_QWORD *)(v11 + 24) )
          {
            v14 = *(_QWORD *)v17;
            if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || (v15 = *(_QWORD **)(v17 + 8), *v15 != v17) )
              __fastfail(3u);
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            WfpPoolFree(&v17);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}

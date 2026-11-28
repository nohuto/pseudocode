/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0048780
 * Callers:
 *     <none>
 * Callees:
 *     WfpCreateProcessNotifyRoutine @ 0x1C00488C0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleLookupProcessInformation @ 0x1C0049010 (WfpAleLookupProcessInformation.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0049250 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C004930C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0138938 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  int v6; // edx
  void *v7; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  _DWORD **v10; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF

  if ( a3 )
    return WfpCreateProcessNotifyRoutine(Process);
  v14 = 0LL;
  result = WfpAleLookupProcessInformation(Process, &v14);
  if ( !result )
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14;
    v11[1] = 0;
    v6 = *(_DWORD *)(v14 + 56);
    v7 = *(void **)(v14 + 48);
    if ( v6 )
    {
      v11[0] = *(unsigned __int16 *)(v14 + 10);
      v12 = *(_QWORD *)(v14 + 16);
      switch ( v6 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v7);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v11, 0LL, v14 + 64);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v9 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14;
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, v5 + 4, 0LL);
    if ( gWfpPerProContext )
    {
      v10 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v10 == 4 )
        **v10 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    return WfpAleDecrementWaitRef(&v5[3]);
  }
  return result;
}

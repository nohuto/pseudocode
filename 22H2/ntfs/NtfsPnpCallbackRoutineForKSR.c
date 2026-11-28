/*
 * XREFs of NtfsPnpCallbackRoutineForKSR @ 0x1C02342C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDeleteBitmapCacheForKSR @ 0x1C0233D20 (NtfsDeleteBitmapCacheForKSR.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1C023435C (NtfsPrepareBitmapCacheForKSR.c)
 */

__int64 __fastcall NtfsPnpCallbackRoutineForKSR(char *NotificationStructure, __int64 Context)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( *(_WORD *)NotificationStructure != 1 || *((_WORD *)NotificationStructure + 1) < 0x14u )
    __fastfail(5u);
  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
  if ( v4 )
  {
    v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
    if ( !v5 )
      NtfsDeleteBitmapCacheForKSR(Context);
  }
  else
  {
    NtfsPrepareBitmapCacheForKSR(Context);
  }
  KeLeaveCriticalRegion();
  return 0LL;
}

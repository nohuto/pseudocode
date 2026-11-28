/*
 * XREFs of ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UAGJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x69CFC520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _McTemplateU0jq_EventWriteTransfer@16 @ 0x69CFB7D9 (_McTemplateU0jq_EventWriteTransfer@16.c)
 */

int __thiscall CSyncStatusProviderInfo::OnSyncStatusProviderStateChange(void *this, int a2, int a3)
{
  bool v4; // zf
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jq_EventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_SyncStatusProvider_StateChange,
      a2 + 28,
      a3);
  if ( a3 > 4 )
    return -2147024809;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a2 + 1616));
  v4 = lpCriticalSection == 0;
  *(_DWORD *)(a2 + 1604) = a3;
  if ( !v4 )
    LeaveCriticalSection(lpCriticalSection);
  if ( a3 == 4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(a2 - 4) + 36))(*(_DWORD *)(*(_DWORD *)(a2 - 4) + 36), a2 - 4);
  return 0;
}

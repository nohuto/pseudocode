/*
 * XREFs of ??$As@UIShellTargetingTrackerPrivate@@@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellTargetingTrackerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1038107C
 * Callers:
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellTargetingTracker>::As<IShellTargetingTrackerPrivate>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
           a2);
}

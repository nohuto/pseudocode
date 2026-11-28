/*
 * XREFs of ??$As@UIShellTargetingContractManager@@@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x10123BFF
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellTargetingTracker>::As<IShellTargetingContractManager>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
           a2);
}

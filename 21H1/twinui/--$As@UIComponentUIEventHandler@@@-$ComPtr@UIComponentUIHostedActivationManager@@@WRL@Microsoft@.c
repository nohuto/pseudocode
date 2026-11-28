/*
 * XREFs of ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x103062DD
 * Callers:
 *     ??1CAppInstanceView@@UAE@XZ @ 0x10308193 (--1CAppInstanceView@@UAE@XZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30 (-ResizeOwnedWindows@CAppInstanceView@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_45bbaf13_6292_4eb4_928e_ac591163aa57,
           a2);
}

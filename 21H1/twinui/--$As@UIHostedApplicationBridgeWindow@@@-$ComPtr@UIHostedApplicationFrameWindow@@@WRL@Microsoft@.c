/*
 * XREFs of ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A3306
 * Callers:
 *     ?Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x101A47FB (-Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windo.c)
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UAGJXZ @ 0x101B4E80 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UAGJXZ.c)
 *     ?SetAppWindow@CHostedApplicationActivationManager@@UAGJJ@Z @ 0x101B5EE0 (-SetAppWindow@CHostedApplicationActivationManager@@UAGJJ@Z.c)
 *     ?SetHostedApp@CHostedApplicationActivationManager@@UAGJPAUIHostedApplication@@@Z @ 0x101B5F80 (-SetHostedApp@CHostedApplicationActivationManager@@UAGJPAUIHostedApplication@@@Z.c)
 *     ?SetAppWindow@ComponentUIHostedActivationManager@@UAGJJ@Z @ 0x10315790 (-SetAppWindow@ComponentUIHostedActivationManager@@UAGJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
           a2);
}

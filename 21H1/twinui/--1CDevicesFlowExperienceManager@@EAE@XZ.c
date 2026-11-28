/*
 * XREFs of ??1CDevicesFlowExperienceManager@@EAE@XZ @ 0x10242CC4
 * Callers:
 *     ??_GCDevicesFlowExperienceManager@@EAEPAXI@Z @ 0x10242D80 (--_GCDevicesFlowExperienceManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@WRL@Microsoft@@UAE@XZ @ 0x101354E8 (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIDeviceDiscoveryExperienceManager@Exp.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x10243713 (-_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ.c)
 */

void __thiscall CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(CDevicesFlowExperienceManager *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `IDevicesFlowController'};
  *((_DWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 7) = &CDevicesFlowExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  if ( v2 )
    *(_DWORD *)(v2 + 276) = 0;
  CDevicesFlowExperienceManager::_StopTimer(this);
  if ( *((_DWORD *)this + 13) )
  {
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 13), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 13));
    *((_DWORD *)this + 13) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>();
}

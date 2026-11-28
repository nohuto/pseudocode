/*
 * XREFs of ??0CDevicesFlowExperienceManager@@QAE@XZ @ 0x10242C65
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242BC5 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0D.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@WRL@Microsoft@@QAE@XZ @ 0x10135466 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIDeviceDiscoveryExperienceManager@Exp.c)
 */

CDevicesFlowExperienceManager *__thiscall CDevicesFlowExperienceManager::CDevicesFlowExperienceManager(
        CDevicesFlowExperienceManager *this)
{
  CDevicesFlowExperienceManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>(this);
  *(_DWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_WORD *)this + 28) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `IDevicesFlowController'};
  *((_DWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 7) = &CDevicesFlowExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  return result;
}

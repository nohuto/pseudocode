/*
 * XREFs of ??0ProjectCharmSession@@QAE@XZ @ 0x1036E2B4
 * Callers:
 *     ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectCharmSession@@@Z @ 0x1036DB84 (--$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmProjectionManagerEventHandler@@UIAvailableMiracastDeviceEnumeratorListener@@UIDeviceUninstallerListener@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1036E0E6 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmP.c)
 */

ProjectCharmSession *__thiscall ProjectCharmSession::ProjectCharmSession(ProjectCharmSession *this)
{
  ProjectCharmSession *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &ProjectCharmSession::`vftable';
  *((_DWORD *)this + 1) = &ProjectCharmSession::`vftable'{for `IDevicesCharmProjectionManagerEventHandler'};
  *((_DWORD *)this + 2) = &ProjectCharmSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 3) = &ProjectCharmSession::`vftable'{for `IDeviceUninstallerListener'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 40), 0, 0);
  *((_DWORD *)this + 17) = 0;
  result = this;
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_WORD *)this + 50) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  return result;
}

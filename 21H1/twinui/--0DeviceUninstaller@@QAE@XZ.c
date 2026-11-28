/*
 * XREFs of ??0DeviceUninstaller@@QAE@XZ @ 0x103734A3
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIDeviceUninstaller@@$$QAPBG$$QAPAVProjectCharmSession@@@Z @ 0x103731A2 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Detail.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDeviceUninstaller@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1037338F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDeviceUninstaller@@VFtmBase@23@@WRL@.c)
 */

DeviceUninstaller *__thiscall DeviceUninstaller::DeviceUninstaller(DeviceUninstaller *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDeviceUninstaller,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDeviceUninstaller,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &DeviceUninstaller::`vftable'{for `IDeviceUninstaller'};
  *((_DWORD *)this + 1) = &DeviceUninstaller::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 28), 0, 0);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 19) = 0;
  return this;
}

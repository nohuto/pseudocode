/*
 * XREFs of ??0DevicesCharmUISession@@QAE@XZ @ 0x1036E22F
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVDevicesCharmUISession@@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149C9F (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FL.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1036E071 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDev.c)
 */

DevicesCharmUISession *__thiscall DevicesCharmUISession::DevicesCharmUISession(DevicesCharmUISession *this)
{
  DevicesCharmUISession *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &DevicesCharmUISession::`vftable'{for `IDevicesCharmUISession'};
  result = this;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 1) = &DevicesCharmUISession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &DevicesCharmUISession::`vftable'{for `IPopupEventHandler'};
  *((_DWORD *)this + 3) = &DevicesCharmUISession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}

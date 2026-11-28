/*
 * XREFs of ??0CSyncIAMEventHandler@@QAE@XZ @ 0x1011D565
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D468 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@WRL@Microsoft@@QAE@XZ @ 0x1011D5A5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIS.c)
 */

CSyncIAMEventHandler *__thiscall CSyncIAMEventHandler::CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>();
  *((_DWORD *)this + 15) = 0;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::`vftable';
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 3) = &CSyncIAMEventHandler::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CSyncIAMEventHandler::`vftable'{for `ISyncIAMEventHandler'};
  *((_DWORD *)this + 12) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActiveZBandNotificationForMonitorService>'};
  CGITRegistrationList::CGITRegistrationList((CSyncIAMEventHandler *)((char *)this + 68));
  return this;
}

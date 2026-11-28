/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100FF7AA
 * Callers:
 *     ??$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSwitcherNotificationService@@@12@XZ @ 0x100FF7FC (--$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSwitcherNotifi.c)
 * Callees:
 *     ??0?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@234@@Details@WRL@Microsoft@@QAE@XZ @ 0x100AE649 (--0-$Selector@U-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationTarget.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &CWRLObjectWithSite::`vftable';
  this[2] = 0;
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationTargetingTracker,ISyncIAMEventHandler>>::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationTargetingTracker,ISyncIAMEventHandler>>((int)(this + 3));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[6] = 1;
  *this = &CSwitcherNotificationService::`vftable';
  this[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::`vftable'{for `IAppSwitcherNotificationService'};
  this[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}

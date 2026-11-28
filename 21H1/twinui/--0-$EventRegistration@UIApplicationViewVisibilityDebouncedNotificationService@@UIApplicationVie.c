/*
 * XREFs of ??0?$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@@EventRegistrationHelpers@@QAE@XZ @ 0x1038D7AE
 * Callers:
 *     ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AAPAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewCollectionRegistration@@AAPAUIApplicationViewChangeListener@@@Z @ 0x1038D625 (--$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AAPAUIApplicationViewChangeListe.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

IRudeWindowManagerEvents *__thiscall EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>(
        IRudeWindowManagerEvents *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationViewChangeListener>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  return this;
}

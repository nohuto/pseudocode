/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Z @ 0x100EB449 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsMa.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ @ 0x1012343A (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppListExtensionItem@@@12@XZ @ 0x103D9D5B (--$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppListExtensionItem@.c)
 *     ?CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DB18D (-CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListIte.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 28))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

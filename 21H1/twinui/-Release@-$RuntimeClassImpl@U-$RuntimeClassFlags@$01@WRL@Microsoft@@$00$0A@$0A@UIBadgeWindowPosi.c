/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90
 * Callers:
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ @ 0x100E4B5E (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUIAnimationTimerEventHandler@@@Z @ 0x100E8AD8 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowPositionCache@@@Z @ 0x1023F0C8 (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Micr.c)
 *     ??$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Z @ 0x1032289B (--$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@.c)
 *     ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QAE@XZ @ 0x10322B4D (--1-$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CPickerController@@MAE@XZ @ 0x10322BF1 (--1CPickerController@@MAE@XZ.c)
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YGJPAPAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x103A2787 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 24))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

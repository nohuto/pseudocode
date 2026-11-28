/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x101593F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerRe.c)
 *     ??$Make@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@AAW4CollectionChange@345@AAI@Details@WRL@Microsoft@@YG?AV?$ComPtr@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@@12@AAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x1021A4BE (--$Make@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@AAW4CollectionChange@34.c)
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?Release@CMiracastBannerResizeEventArgs@@UAGKXZ @ 0x1021D390 (-Release@CMiracastBannerResizeEventArgs@@UAGKXZ.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54 (--$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMiracastB.c)
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6 (-_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ??$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QAPAVCPickerClosingOperation@@AAH@Z @ 0x103167AD (--$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG-AV-$.c)
 *     ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QAE@XZ @ 0x10317682 (--1-$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1011EF93 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IAsyncO.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>>::InternalRelease(
         v3,
         v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 32))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

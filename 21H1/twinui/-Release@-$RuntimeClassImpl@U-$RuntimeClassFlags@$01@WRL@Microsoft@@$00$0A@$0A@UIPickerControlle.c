/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___ @ 0x100A8A59 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_1577597931c30fb1e88903d26dcf8.c)
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadActionsManager@@@Z @ 0x101038C7 (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ @ 0x101202E5 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7__&_ @ 0x1013D574 (Microsoft--WRL--Details--Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____l.c)
 *     ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QAE@XZ @ 0x1013D674 (--1-$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CExperienceManagerAnimationHelper@@QAE@XZ @ 0x1025FAC8 (--1CExperienceManagerAnimationHelper@@QAE@XZ.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PAUIShellItem@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QAPAUIShellItem@@@Z @ 0x10302212 (--$Make@VCAppItemPropertyStoreFactory@@PAUIShellItem@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAp.c)
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10322953 (--$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YGJPAPAUISharableItemSelectorFlyout@@AAPAUHWND__@@$$QAPAUIDataTransferBroker@@$$QAPAUIShellTaskScheduler@@$$QAPAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1037CC8D (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PA.c)
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x103BA34D (--$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 20))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

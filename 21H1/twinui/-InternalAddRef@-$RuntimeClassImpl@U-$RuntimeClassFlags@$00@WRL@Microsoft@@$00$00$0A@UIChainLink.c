/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A73C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArg.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YGJPAPAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x100A92E2 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?AsyncEventWorkCallback@?$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x101435B0 (-AsyncEventWorkCallback@-$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@P.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEFAB (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_PolicyCoTaskMe.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF055 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_Po_ea_101BF055.c)
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102460E0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x10246140 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YGJPAPAVModalExperienceEventArgs@@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QAI@Z @ 0x102C922C (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienc.c)
 *     _lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_ @ 0x10316F1B (_lambda_d1ea1354f2f88258cfa086117624f129_--_lambda_d1ea1354f2f88258cfa086117624f129_.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C7D0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 7;
  for ( i = *((_DWORD *)this + 7); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}

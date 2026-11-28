/*
 * XREFs of ??1?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802B0860
 * Callers:
 *     ??1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B0E20 (--1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B1288 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B12B4 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B12E0 (--1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B130C (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802BABD0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A568 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802B089C (--1-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProvi_ea_1802B089C.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802BF9C8 (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgRefle_ea_1802BF9C8.c)
 */

void __fastcall wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}

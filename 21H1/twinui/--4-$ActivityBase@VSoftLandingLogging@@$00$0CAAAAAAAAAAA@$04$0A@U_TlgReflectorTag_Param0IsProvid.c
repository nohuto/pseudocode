/*
 * XREFs of ??4?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x1039E276
 * Callers:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1039DFF8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1039DFF8.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$create@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAE_N$$QAV?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1039DF31 (--$create@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_1039DF31.c)
 *     ??4?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEAAV012@ABV012@@Z @ 0x1039E2FC (--4-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsPr_ea_1039E2FC.c)
 */

int __thiscall wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        int this,
        _DWORD *a2)
{
  if ( *(_DWORD *)(this + 16) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 4));
  if ( a2[46] )
  {
    *(_DWORD *)(this + 24) = a2[6];
    wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(a2 + 46);
  }
  else if ( wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::create<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>(
              (volatile signed __int32 **)(this + 184),
              (int)(a2 + 7)) )
  {
    *(_DWORD *)(this + 24) = *(_DWORD *)(this + 184) != 0 ? *(_DWORD *)(this + 184) + 4 : 0;
    wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(this + 184);
    a2[6] = *(_DWORD *)(this + 24);
    a2[5] = *(_DWORD *)(this + 24) + 40;
  }
  *(_DWORD *)(this + 20) = *(_DWORD *)(this + 24) + 40;
  return this;
}

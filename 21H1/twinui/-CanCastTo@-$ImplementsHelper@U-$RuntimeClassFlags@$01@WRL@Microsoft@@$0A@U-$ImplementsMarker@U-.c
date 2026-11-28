/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1013E0E4
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@23@@123@ABU_GUID@@PAPAX@Z @ 0x1013DB91 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C5EAF (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$ImplementsMarker@VFt.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>>>::CanCastTo(
        int this,
        _DWORD *a2,
        void **a3,
        int a4)
{
  struct _GUID *v5; // ecx
  int result; // eax

  if ( InlineIsEqualGUID(a2, &_GUID_ee4bf7b4_67c6_5c7b_905c_fd01617bcb3f) )
  {
    *a3 = (void *)this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::CanCastTo(
               (Microsoft::WRL::FtmBase *)(this + 4),
               v5,
               a3,
               (int)v5);
    if ( result == -2147467262 )
      return -2147467262;
  }
  return result;
}

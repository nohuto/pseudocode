/*
 * XREFs of ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x1800E0A8C
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800555D8 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090330 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAA_NXZ @ 0x1800E0AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@d.c)
 */

void __fastcall CImmersiveSessionIdleDetector::_PublishWNF(CImmersiveSessionIdleDetector *this)
{
  bool Buffer; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::GetImpl'::`2'::impl) )
  {
    Buffer = *((_BYTE *)this + 112) != 0;
    RtlPublishWnfStateData(WNF_SHEL_SESSION_IDLE, 0LL, &Buffer, 1u, 0LL);
  }
}

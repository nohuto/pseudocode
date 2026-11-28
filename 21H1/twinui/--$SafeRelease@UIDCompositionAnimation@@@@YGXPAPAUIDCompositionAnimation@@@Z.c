/*
 * XREFs of ??$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z @ 0x100A724F
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x101334C0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133810 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D730 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCom.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDCompositionVisual@@P81@AGJPAUIDCompositionAnimation@@@ZPAUIUIAnimationVariable2@@HMM@Z @ 0x1022FA6D (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDComp.c)
 *     wil::details::ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___::_ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___ @ 0x1022FBC5 (wil--details--ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___--_ScopeExitFn__lambda_9820.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 */

void __thiscall SafeRelease<IDCompositionAnimation>(int *this)
{
  int v1; // edx
  int (__stdcall *v2)(_DWORD); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}

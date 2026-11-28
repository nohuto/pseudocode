/*
 * XREFs of ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ @ 0x100E2EA8
 * Callers:
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D72B8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCom.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x101334C0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133810 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCom.c)
 *     ??1?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@QAE@XZ @ 0x1022C02D (--1-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D730 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(_DWORD *this)
{
  _DWORD *v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(_DWORD *); // esi

  v1 = (_DWORD *)*this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(_DWORD *))(*v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, _DWORD *))v3)(*(_DWORD *)(*v1 + 8), v1);
  }
  return result;
}

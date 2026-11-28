/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Z @ 0x1800AA688
 * Callers:
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800AA7D0 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??0?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@H@Z @ 0x1800AA474 (--0-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThum.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_42a319d466c03f646eff84ae9c7edd7a_ &,int &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>(
            (__int64)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}

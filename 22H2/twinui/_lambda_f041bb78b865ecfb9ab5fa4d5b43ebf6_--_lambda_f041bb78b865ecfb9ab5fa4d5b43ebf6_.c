/*
 * XREFs of _lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::_lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_ @ 0x1800C5980
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180230BC0 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18009DBC8 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18022D49C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle_ea_18022D49C.c)
 */

__int64 __fastcall lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::_lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_(
        __int64 a1,
        const struct Microsoft::WRL::WeakRef *a2,
        __int64 a3,
        const struct Microsoft::WRL::WeakRef *a4)
{
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)a1, a2);
  *(_QWORD *)(a1 + 8) = a3;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 16), a4);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = &SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  return a1;
}

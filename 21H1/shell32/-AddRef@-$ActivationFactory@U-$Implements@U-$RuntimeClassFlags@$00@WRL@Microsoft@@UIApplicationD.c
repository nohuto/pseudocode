/*
 * XREFs of ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69AEE4C0
 * Callers:
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x699AC3D0 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationU.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7AGKXZ @ 0x699AC3E0 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UI_ea_699AC3E0.c)
 *     ??$MakeAndInitialize@VApplicationDefaultCategoriesImpl@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVApplicationDefaultCategoriesImpl@@@Z @ 0x69AEE3D9 (--$MakeAndInitialize@VApplicationDefaultCategoriesImpl@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVAp.c)
 *     ?AddRef@CApplicationUsageProvider@@UAGKXZ @ 0x69AEE500 (-AddRef@CApplicationUsageProvider@@UAGKXZ.c)
 *     ??$MakeAndInitialize@VCApplicationUsageProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCApplicationUsageProvider@@@Z @ 0x69BCF27E (--$MakeAndInitialize@VCApplicationUsageProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCApplicat.c)
 *     ??$MakeAndInitialize@VCEnlightenmentPromptHelpers@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCEnlightenmentPromptHelpers@@@Z @ 0x69BD001C (--$MakeAndInitialize@VCEnlightenmentPromptHelpers@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCEnligh.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983579 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(a1 + 36));
  v2 = v1;
  if ( (*(_BYTE *)(a1 + 48) & 4) == 0 && v1 == 2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
      Microsoft::WRL::Details::ModuleBase::module_);
  return v2;
}

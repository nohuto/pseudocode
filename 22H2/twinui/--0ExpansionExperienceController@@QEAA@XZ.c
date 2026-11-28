/*
 * XREFs of ??0ExpansionExperienceController@@QEAA@XZ @ 0x180093964
 * Callers:
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093834 (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1800939C0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIExpansionExperience@ContentDeliveryM.c)
 */

ExpansionExperienceController *__fastcall ExpansionExperienceController::ExpansionExperienceController(
        ExpansionExperienceController *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>();
  *(_QWORD *)this = &ExpansionExperienceController::`vftable';
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>>'};
  *((_QWORD *)this + 7) = &ExpansionExperienceController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  return this;
}

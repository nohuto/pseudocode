/*
 * XREFs of ??_GExpansionExperienceController@@UAEPAXI@Z @ 0x10240CAF
 * Callers:
 *     ??_EExpansionExperienceController@@WBM@AEPAXI@Z @ 0x1015AD60 (--_EExpansionExperienceController@@WBM@AEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UAE@XZ @ 0x101A13FB (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperience@Co.c)
 */

ExpansionExperienceController *__thiscall ExpansionExperienceController::`scalar deleting destructor'(
        ExpansionExperienceController *this,
        char a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 18);
  if ( v3 )
  {
    *((_DWORD *)this + 18) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

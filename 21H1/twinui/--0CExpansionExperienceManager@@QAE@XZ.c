/*
 * XREFs of ??0CExpansionExperienceManager@@QAE@XZ @ 0x100F50AC
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x100F519E (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100F5104 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIExpansionExperienceManager@Experienc.c)
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

CExpansionExperienceManager *__thiscall CExpansionExperienceManager::CExpansionExperienceManager(
        CExpansionExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>();
  *(_DWORD *)this = &CExpansionExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>'};
  *((_DWORD *)this + 1) = &CExpansionExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CExpansionExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification>'};
  *((_DWORD *)this + 5) = &CExpansionExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  CSingleViewShellExperience::CSingleViewShellExperience((char *)this + 24, (char *)this + 20, 1);
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  return this;
}

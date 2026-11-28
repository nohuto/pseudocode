/*
 * XREFs of ??0CHostExperienceManager@@QAE@XZ @ 0x10104026
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10103FAF (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101040CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostExperienceManager@Experience@She.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

CHostExperienceManager *__thiscall CHostExperienceManager::CHostExperienceManager(CHostExperienceManager *this)
{
  CHostExperienceManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &CHostExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IHostExperienceManager'};
  *((_DWORD *)this + 1) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &CHostExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator'};
  *((_DWORD *)this + 3) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 4) = &CHostExperienceManager::`vftable'{for `Windows::Foundation::IClosable'};
  *((_DWORD *)this + 5) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = &CHostExperienceManager::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 16, (int)this + 44, 5);
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  result = this;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_BYTE *)this + 248) = 1;
  *((_DWORD *)this + 63) = 0;
  return result;
}

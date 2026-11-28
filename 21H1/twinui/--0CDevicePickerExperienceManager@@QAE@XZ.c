/*
 * XREFs of ??0CDevicePickerExperienceManager@@QAE@XZ @ 0x102464B3
 * Callers:
 *     ??$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024636B (--$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Det.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@WRL@Microsoft@@QAE@XZ @ 0x1024646C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIDevicePickerExperienceManager@Experi.c)
 */

CDevicePickerExperienceManager *__thiscall CDevicePickerExperienceManager::CDevicePickerExperienceManager(
        CDevicePickerExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>(this);
  *(_DWORD *)this = &CDevicePickerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IDevicePickerExperienceManager'};
  *((_DWORD *)this + 1) = &CDevicePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILightDismissNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 2) = &CDevicePickerExperienceManager::`vftable'{for `ILightDismissNotification'};
  *((_DWORD *)this + 3) = &CDevicePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 6) = &CDevicePickerExperienceManager::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  InitializeSRWLock((PSRWLOCK)this + 19);
  InitializeSRWLock((PSRWLOCK)this + 20);
  *((_DWORD *)this + 21) = 0;
  *((_BYTE *)this + 88) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 24, (int)this + 24, 1);
  return this;
}

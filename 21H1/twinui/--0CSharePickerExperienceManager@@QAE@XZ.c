/*
 * XREFs of ??0CSharePickerExperienceManager@@QAE@XZ @ 0x1024BDEC
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024BBE6 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C89D2 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@WRL@Microsoft@@QAE@XZ @ 0x1024BD80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experie.c)
 */

CSharePickerExperienceManager *__thiscall CSharePickerExperienceManager::CSharePickerExperienceManager(
        CSharePickerExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>(this);
  *(_DWORD *)this = &CSharePickerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::ISharePickerExperienceManager'};
  *((_DWORD *)this + 1) = &CSharePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>'};
  *((_DWORD *)this + 2) = &CSharePickerExperienceManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_DWORD *)this + 3) = &CSharePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>'};
  *((_DWORD *)this + 6) = &CSharePickerExperienceManager::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 56) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 58, (int)this + 24, 1);
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 99) = 0;
  std::string::string((_DWORD *)this + 100);
  *((_DWORD *)this + 106) = 0;
  return this;
}

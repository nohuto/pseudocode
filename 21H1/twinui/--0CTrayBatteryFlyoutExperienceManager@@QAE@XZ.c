/*
 * XREFs of ??0CTrayBatteryFlyoutExperienceManager@@QAE@XZ @ 0x10242837
 * Callers:
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024279B (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@WRL@Microsoft@@QAE@XZ @ 0x102427F7 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayBatteryFlyoutExperienceManager@E.c)
 */

CTrayBatteryFlyoutExperienceManager *__thiscall CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager(
        CTrayBatteryFlyoutExperienceManager *this)
{
  CTrayBatteryFlyoutExperienceManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>(this);
  *(_DWORD *)this = &CTrayBatteryFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>'};
  result = this;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 1) = &CTrayBatteryFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CTrayBatteryFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 5) = &CTrayBatteryFlyoutExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  return result;
}

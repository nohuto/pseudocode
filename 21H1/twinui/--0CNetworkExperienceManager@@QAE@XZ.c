/*
 * XREFs of ??0CNetworkExperienceManager@@QAE@XZ @ 0x10247A57
 * Callers:
 *     ??$MakeAndInitialize@VCNetworkExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x102479BB (--$MakeAndInitialize@VCNetworkExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@WRL@Microsoft@@QAE@XZ @ 0x10247A17 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UINetworkFlyoutExperienceManager@Exper.c)
 */

CNetworkExperienceManager *__thiscall CNetworkExperienceManager::CNetworkExperienceManager(
        CNetworkExperienceManager *this)
{
  CNetworkExperienceManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>(this);
  *(_DWORD *)this = &CNetworkExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>'};
  result = this;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 1) = &CNetworkExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CNetworkExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 5) = &CNetworkExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  return result;
}

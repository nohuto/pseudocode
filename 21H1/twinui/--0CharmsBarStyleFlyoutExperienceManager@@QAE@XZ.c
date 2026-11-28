/*
 * XREFs of ??0CharmsBarStyleFlyoutExperienceManager@@QAE@XZ @ 0x10257D0F
 * Callers:
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x10257996 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvide.c)
 * Callees:
 *     ??0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z @ 0x10257C11 (--0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z.c)
 */

CharmsBarStyleFlyoutExperienceManager *__thiscall CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  CharmsBarStyleFlyoutExperienceManager *result; // eax

  CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(this, 82, 83);
  *(_DWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  result = this;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  return result;
}

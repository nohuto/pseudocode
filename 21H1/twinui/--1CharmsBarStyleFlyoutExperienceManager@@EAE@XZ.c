/*
 * XREFs of ??1CharmsBarStyleFlyoutExperienceManager@@EAE@XZ @ 0x10257EB3
 * Callers:
 *     ??_GCharmsBarStyleFlyoutExperienceManager@@EAEPAXI@Z @ 0x10257F20 (--_GCharmsBarStyleFlyoutExperienceManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  *(_DWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 94);
  CBaseTrayFlyoutExperienceManager::~CBaseTrayFlyoutExperienceManager(this);
}

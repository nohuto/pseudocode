/*
 * XREFs of ??1AccountsSettingsUI@@UEAA@XZ @ 0x18036AECC
 * Callers:
 *     ??_GAccountsSettingsUI@@UEAAPEAXI@Z @ 0x18036AF60 (--_GAccountsSettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C9D0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000DD44 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  CSafeElementProxy **v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 29);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountsSettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}

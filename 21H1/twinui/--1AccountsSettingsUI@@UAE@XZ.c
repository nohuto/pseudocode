/*
 * XREFs of ??1AccountsSettingsUI@@UAE@XZ @ 0x10360889
 * Callers:
 *     ??_GAccountsSettingsUI@@UAEPAXI@Z @ 0x10360900 (--_GAccountsSettingsUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  CSafeElementProxy *v2; // ecx
  CSafeElementProxy *v3; // ecx

  v2 = (CSafeElementProxy *)*((_DWORD *)this + 38);
  *(_DWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  if ( v2 )
    CSafeElementProxy::Detach(v2);
  v3 = (CSafeElementProxy *)*((_DWORD *)this + 38);
  if ( v3 )
  {
    *((_DWORD *)this + 38) = 0;
    CSafeElementProxy::Release(v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
  if ( *((int *)this + 34) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager);
    *((_DWORD *)this + 34) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}

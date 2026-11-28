/*
 * XREFs of ??1AccountActionsUI@@UAE@XZ @ 0x1036330D
 * Callers:
 *     ??_GAccountActionsUI@@UAEPAXI@Z @ 0x10363420 (--_GAccountActionsUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  AppInfo *v2; // ecx

  *(_DWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 45);
  v2 = (AppInfo *)*((_DWORD *)this + 44);
  if ( v2 )
  {
    *((_DWORD *)this + 44) = 0;
    AppInfo::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 164);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 152);
  if ( *((int *)this + 34) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 34) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}

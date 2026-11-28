/*
 * XREFs of ??1AccountsSettingsButton@@UAE@XZ @ 0x1036123E
 * Callers:
 *     ??_GAccountsSettingsButton@@UAEPAXI@Z @ 0x103612D0 (--_GAccountsSettingsButton@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall AccountsSettingsButton::~AccountsSettingsButton(AccountsSettingsButton *this)
{
  DirectUI::Value *v2; // ecx
  DirectUI::Value *v3; // ecx
  AppInfo *v4; // ecx
  ICommandInvoker *v5; // ecx

  v2 = (DirectUI::Value *)*((_DWORD *)this + 77);
  if ( v2 )
  {
    *((_DWORD *)this + 77) = 0;
    DirectUI::Value::Release(v2);
  }
  v3 = (DirectUI::Value *)*((_DWORD *)this + 76);
  if ( v3 )
  {
    *((_DWORD *)this + 76) = 0;
    DirectUI::Value::Release(v3);
  }
  v4 = (AppInfo *)*((_DWORD *)this + 72);
  if ( v4 )
  {
    *((_DWORD *)this + 72) = 0;
    AppInfo::Release(v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 276);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 264);
  v5 = (ICommandInvoker *)*((_DWORD *)this + 65);
  if ( v5 )
  {
    *((_DWORD *)this + 65) = 0;
    ICommandInvoker::Release(v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 64);
  DirectUI::TouchButton::~TouchButton(this);
}

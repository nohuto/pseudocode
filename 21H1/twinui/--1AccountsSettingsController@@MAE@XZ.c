/*
 * XREFs of ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E
 * Callers:
 *     ??_EAccountsSettingsController@@MAEPAXI@Z @ 0x103623D0 (--_EAccountsSettingsController@@MAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AAEXXZ @ 0x103629C9 (-_CleanUp@AccountsSettingsController@@AAEXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall AccountsSettingsController::~AccountsSettingsController(AccountsSettingsController *this)
{
  void **v2; // esi
  void **v3; // esi
  void **v4; // esi
  _DWORD **v5; // ebx
  DirectUI::Element *v6; // ecx
  AppInfo *v7; // ecx
  struct CSettingsWidget ***v8; // [esp+0h] [ebp-Ch]
  struct CSettingsWidget ***v9; // [esp+0h] [ebp-Ch]
  struct CSettingsWidget ***v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int *v12; // [esp+4h] [ebp-8h]
  unsigned int *v13; // [esp+4h] [ebp-8h]

  *(_DWORD *)this = &AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  *((_DWORD *)this + 7) = &AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  AccountsSettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets(v8, v11);
  CSettingsWidgetFactory::s_FreeWidgets(v9, v12);
  CSettingsWidgetFactory::s_FreeWidgets(v10, v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 112);
  v2 = (void **)*((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  v3 = (void **)*((_DWORD *)this + 18);
  *((_DWORD *)this + 18) = 0;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  v4 = (void **)*((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = 0;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  v5 = (_DWORD **)*((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5[4] + 8))(*(_DWORD *)(*v5[4] + 8), v5[4]);
    operator delete(v5);
  }
  v6 = (DirectUI::Element *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 14) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (AccountsSettingsController *)((char *)this + 56));
    *((_DWORD *)this + 15) = 0;
  }
  v7 = (AppInfo *)*((_DWORD *)this + 9);
  if ( v7 )
  {
    *((_DWORD *)this + 9) = 0;
    AppInfo::Release(v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  *(_DWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((int)this + 4);
}

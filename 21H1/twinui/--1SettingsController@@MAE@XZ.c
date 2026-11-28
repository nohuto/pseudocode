/*
 * XREFs of ??1SettingsController@@MAE@XZ @ 0x1035EE92
 * Callers:
 *     ??_GSettingsController@@MAEPAXI@Z @ 0x1035F0E0 (--_GSettingsController@@MAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_CleanUp@SettingsController@@AAEXXZ @ 0x1035FB11 (-_CleanUp@SettingsController@@AAEXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall SettingsController::~SettingsController(SettingsController *this)
{
  void **v2; // esi
  void **v3; // esi
  void **v4; // esi
  _DWORD **v5; // ebx
  DirectUI::Element *v6; // ecx
  AppInfo *v7; // ecx
  struct CSettingsWidget ***v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]

  *(_DWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_DWORD *)this + 7) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets(v8, v9);
  v2 = (void **)*((_DWORD *)this + 29);
  *((_DWORD *)this + 29) = 0;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  v3 = (void **)*((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = 0;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  v4 = (void **)*((_DWORD *)this + 27);
  *((_DWORD *)this + 27) = 0;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  v5 = (_DWORD **)*((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = 0;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5[4] + 8))(*(_DWORD *)(*v5[4] + 8), v5[4]);
    operator delete(v5);
  }
  v6 = (DirectUI::Element *)*((_DWORD *)this + 25);
  *((_DWORD *)this + 24) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (SettingsController *)((char *)this + 96));
    *((_DWORD *)this + 25) = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 84);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 72);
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

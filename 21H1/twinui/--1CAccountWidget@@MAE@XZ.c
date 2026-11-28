/*
 * XREFs of ??1CAccountWidget@@MAE@XZ @ 0x10365D9C
 * Callers:
 *     ??_GCAccountWidget@@MAEPAXI@Z @ 0x10365E20 (--_GCAccountWidget@@MAEPAXI@Z.c)
 *     ??_GCAccountItemWidget@@MAEPAXI@Z @ 0x10366B70 (--_GCAccountItemWidget@@MAEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *v2; // ecx
  HICON v3; // eax
  HICON v4; // eax
  HICON v5; // eax
  AppInfo *v6; // ecx

  *(_DWORD *)this = &CAccountWidget::`vftable';
  v2 = (ICommandInvoker *)*((_DWORD *)this + 17);
  if ( v2 )
  {
    *((_DWORD *)this + 17) = 0;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
  v3 = (HICON)*((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  if ( v3 )
    DestroyIcon(v3);
  v4 = (HICON)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v4 )
    DestroyIcon(v4);
  v5 = (HICON)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v5 )
    DestroyIcon(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 12);
  v6 = (AppInfo *)*((_DWORD *)this + 1);
  if ( v6 )
  {
    *((_DWORD *)this + 1) = 0;
    AppInfo::Release(v6);
  }
  *(_DWORD *)this = &CSettingsWidget::`vftable';
}

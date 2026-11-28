/*
 * XREFs of ??1CActionWidget@@MAE@XZ @ 0x10401FD3
 * Callers:
 *     ??_ECSettingItemActionWidget@@MAEPAXI@Z @ 0x10401DE0 (--_ECSettingItemActionWidget@@MAEPAXI@Z.c)
 *     ?Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10401E08 (-Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z.c)
 *     ?Destroy@CSettingItemActionWidget@@UAEXXZ @ 0x10401EA0 (-Destroy@CSettingItemActionWidget@@UAEXXZ.c)
 *     ??_GCActionWidget@@MAEPAXI@Z @ 0x10402010 (--_GCActionWidget@@MAEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 */

void __thiscall CActionWidget::~CActionWidget(CActionWidget *this)
{
  ICommandInvoker *v2; // ecx

  *(_DWORD *)this = &CActionWidget::`vftable';
  v2 = (ICommandInvoker *)*((_DWORD *)this + 7);
  if ( v2 )
  {
    *((_DWORD *)this + 7) = 0;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 4);
  *(_DWORD *)this = &CSettingsWidget::`vftable';
}

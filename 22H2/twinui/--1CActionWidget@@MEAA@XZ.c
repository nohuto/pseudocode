/*
 * XREFs of ??1CActionWidget@@MEAA@XZ @ 0x18043CB84
 * Callers:
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x18043C8A0 (--_GCSettingItemActionWidget@@MEAAPEAXI@Z.c)
 *     ??_GCActionWidget@@MEAAPEAXI@Z @ 0x18043CBE0 (--_GCActionWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803686E8 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CActionWidget::~CActionWidget(CActionWidget *this)
{
  ICommandInvoker *v2; // rcx

  *(_QWORD *)this = &CActionWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}

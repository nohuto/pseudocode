/*
 * XREFs of ??1CCommandWidget@@MAE@XZ @ 0x1036714C
 * Callers:
 *     ??_GCCommandItemWidget@@MAEPAXI@Z @ 0x10366F90 (--_GCCommandItemWidget@@MAEPAXI@Z.c)
 *     ??_GCCommandWidget@@MAEPAXI@Z @ 0x10367180 (--_GCCommandWidget@@MAEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 */

void __thiscall CCommandWidget::~CCommandWidget(CCommandWidget *this)
{
  ICommandInvoker *v2; // ecx

  *(_DWORD *)this = &CCommandWidget::`vftable';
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

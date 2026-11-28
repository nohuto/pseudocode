/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ @ 0x1803743D8
 * Callers:
 *     ??_GCAccountWidget@@MEAAPEAXI@Z @ 0x180374490 (--_GCAccountWidget@@MEAAPEAXI@Z.c)
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x1803755B0 (--_GCAccountItemWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180368BFC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18036A908 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *v2; // rcx
  HICON v3; // rcx
  HICON v4; // rcx
  HICON v5; // rcx

  *(_QWORD *)this = &CAccountWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  v3 = (HICON)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
    DestroyIcon(v3);
  v4 = (HICON)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    DestroyIcon(v4);
  v5 = (HICON)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
    DestroyIcon(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 1);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}

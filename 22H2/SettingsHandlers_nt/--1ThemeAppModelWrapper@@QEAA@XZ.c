/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18021965C
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x1801337BC (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801363B0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x180239C6D (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18021E660 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ThemeAppModelWrapper::~ThemeAppModelWrapper(HSTRING *this)
{
  HSTRING v2; // rcx
  HKEY v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx

  ThemeAppModelWrapper::UnRegisterForNotifications((ThemeAppModelWrapper *)this);
  v2 = this[9];
  if ( v2 )
    operator delete(v2);
  v3 = (HKEY)this[7];
  if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v3);
  v4 = this[6];
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  v5 = *this;
  if ( *this )
  {
    *this = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
  }
}

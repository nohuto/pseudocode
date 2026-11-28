/*
 * XREFs of ??1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBEA0
 * Callers:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BB4FC (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BBF78 (-UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::KeyboardStickerWrapper::~KeyboardStickerWrapper(HSTRING *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HKEY v5; // rcx
  HSTRING v6; // rcx

  SystemSettings::DataModel::KeyboardStickerWrapper::UnRegisterForNotifications((SystemSettings::DataModel::KeyboardStickerWrapper *)this);
  v2 = this[12];
  if ( v2 )
  {
    this[12] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = this[11];
  if ( v3 )
  {
    this[11] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = this[9];
  if ( v4 )
    operator delete(v4);
  v5 = (HKEY)this[7];
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  v6 = this[6];
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
}

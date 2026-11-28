/*
 * XREFs of ?GetFullName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FA5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F9204 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetFullName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int PackageFullName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  PackageFullName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(**((_QWORD **)this + 4) + 48LL))(
                      *((_QWORD *)this + 4),
                      0LL,
                      &v6);
  if ( PackageFullName >= 0 )
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v6, a2);
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)PackageFullName;
}

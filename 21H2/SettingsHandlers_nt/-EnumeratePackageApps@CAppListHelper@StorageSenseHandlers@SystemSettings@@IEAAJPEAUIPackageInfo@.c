/*
 * XREFs of ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1801FD848
 * Callers:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1801FD3F0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 * Callees:
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1801FF308 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x180202EB0 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        struct SystemSettings::DataModel::IPackageInfo *a2,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a3)
{
  signed int v4; // edi
  unsigned int i; // r14d
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  struct SystemSettings::StorageSenseHandlers::AppEnumNotification **v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF
  struct SystemSettings::StorageSenseHandlers::AppEnumNotification *v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v17 = a3;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, __int64 *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v18);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
    if ( v4 >= 0 )
      *(_DWORD *)v17 += v16 - 1;
    for ( i = 0; v4 >= 0 && i < v16; ++i )
    {
      v13 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, i, &v13);
      if ( v4 >= 0 )
      {
        v6 = v13;
        v7 = 0LL;
        v14 = 0LL;
        v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = 0LL;
        if ( v8 )
        {
          v7 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(v8, *((unsigned int *)this + 53), v6);
          v14 = v7;
          v9 = v7;
        }
        v4 = v9 == 0 ? 0x8007000E : 0;
        if ( v9 )
        {
          *((_QWORD *)v17 + 1) = v7;
          v15 = &v17;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
            this,
            &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C71A8
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DD388 (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DD840 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DDCF8 (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180276404 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x1800C6F54 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@-$_Ref.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
char **__fastcall wil::cloud_store::cloud_store(
        char **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  char *v8; // rax
  std::_Ref_count_base *v9; // rdi
  char *v10; // rcx
  std::_Ref_count_base *v11; // rsi
  std::_Ref_count_base *v12; // rax
  char *v13; // rax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v16; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-28h] BYREF
  char *v18; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-10h]
  __int64 v20; // [rsp+A0h] [rbp+38h] BYREF
  int v21; // [rsp+A8h] [rbp+40h] BYREF
  int v22; // [rsp+ACh] [rbp+44h]

  v17[1] = -2LL;
  v15 = 0;
  v16 = 0LL;
  v21 = 30000;
  v22 = a7;
  v20 = 0LL;
  v17[0] = 0LL;
  v8 = (char *)operator new(0x60uLL);
  v18 = v8;
  if ( v8 )
    v9 = (std::_Ref_count_base *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
                                   (__int64)v8,
                                   &v15,
                                   v17,
                                   &v20,
                                   &v16,
                                   &v21);
  else
    v9 = 0LL;
  v19 = v9;
  v10 = (char *)v9 + 16;
  v18 = (char *)v9 + 16;
  *a1 = 0LL;
  a1[1] = 0LL;
  v11 = v9;
  v12 = v9;
  if ( a1 != &v18 )
  {
    a1[1] = (char *)v9;
    v9 = 0LL;
    v19 = 0LL;
    v13 = *a1;
    *a1 = v10;
    v18 = v13;
    v11 = 0LL;
    v12 = 0LL;
  }
  *((_DWORD *)a1 + 4) = 0;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
  {
    wil::details::g_pfnFailFastInLoaderCallout();
    v12 = v11;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v9);
  return a1;
}

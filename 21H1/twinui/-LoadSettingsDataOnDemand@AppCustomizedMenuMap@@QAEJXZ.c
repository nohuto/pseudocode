/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F4B (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x10297285 (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QAE-AV-$unique_ptr@.c)
 *     ??0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@3456@@Z @ 0x10298211 (--0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@.c)
 *     ??1?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QAE@XZ @ 0x1029853E (--1-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDa.c)
 */

int __thiscall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  AppCustomizedMenuMap *v2; // eax
  int **v3; // ebx
  int *v4; // edi
  int *v5; // esi
  int *v6; // esi
  int v8[3]; // [esp-18h] [ebp-80h] BYREF
  int v9; // [esp-Ch] [ebp-74h]
  int v10; // [esp-8h] [ebp-70h]
  int v11; // [esp-4h] [ebp-6Ch]
  int v12; // [esp+10h] [ebp-58h] BYREF
  std::_Ref_count_base *v13; // [esp+14h] [ebp-54h]
  std::_Ref_count_base *v14; // [esp+20h] [ebp-48h]
  int *v15; // [esp+24h] [ebp-44h]
  int *v16; // [esp+28h] [ebp-40h] BYREF
  _DWORD v17[4]; // [esp+2Ch] [ebp-3Ch] BYREF
  void *v18[10]; // [esp+3Ch] [ebp-2Ch] BYREF
  int v19; // [esp+64h] [ebp-4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    251,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&v12, v8[2], v9, v10, v11);
  v19 = 0;
  v17[2] = -1;
  v17[3] = -1;
  v17[0] = 268435463;
  std::string::string((char *)v18, &byte_10036687);
  v15 = v8;
  LOBYTE(v19) = 1;
  v2 = (AppCustomizedMenuMap *)wil::cloud_store::subscribe<Windows::Data::Input::RadialControllerSettings>(
                                 (int)&v16,
                                 (int)v17,
                                 (int)off_1000DD50,
                                 (int)this,
                                 (int)&v12,
                                 v9,
                                 (int)v8,
                                 v11);
  v3 = (int **)((char *)this + 112);
  if ( (AppCustomizedMenuMap *)((char *)this + 112) != v2 )
  {
    v4 = *(int **)v2;
    *(_DWORD *)v2 = 0;
    v5 = *v3;
    if ( v4 != *v3 )
    {
      if ( v5 )
      {
        wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(*v3);
        operator delete(v5);
      }
      *v3 = v4;
    }
  }
  v6 = v16;
  if ( v16 )
  {
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(v16);
    operator delete(v6);
  }
  std::string::_Tidy(v18, (int)v3, 1, 0);
  v19 = -1;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return 0;
}

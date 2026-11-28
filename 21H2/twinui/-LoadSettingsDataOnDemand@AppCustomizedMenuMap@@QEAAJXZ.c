/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180278700
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18028170C (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065F90 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800661E0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C77F0 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18018900C (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x18021C3D0 (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18027308C (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??_G?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAAPEAXI@Z @ 0x1802761EC (--_G-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreD.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // r9
  __int64 **v7; // rsi
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-89h]
  __int64 v13; // [rsp+30h] [rbp-81h]
  _QWORD v14[3]; // [rsp+48h] [rbp-69h] BYREF
  WCHAR v15[12]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v16; // [rsp+78h] [rbp-39h]
  char *v17; // [rsp+80h] [rbp-31h] BYREF
  std::_Ref_count_base *v18; // [rsp+88h] [rbp-29h]
  std::_Ref_count_base *v19; // [rsp+A0h] [rbp-11h]
  _BYTE v20[24]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD *v21; // [rsp+C0h] [rbp+Fh]
  int v22; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+1Fh]
  void *v24[4]; // [rsp+D8h] [rbp+27h] BYREF

  v14[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFEu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&v17, v2, v3, v4, v12, v13, 0);
  v14[0] = v20;
  v22 = 268435463;
  v23 = -1LL;
  std::string::string(v24, word_1804A34A3);
  v21 = 0LL;
  v5 = operator new(0x20uLL);
  if ( !v5 )
    std::_Xbad_alloc();
  *v5 = off_1804616F0;
  v5[1] = this;
  v5[2] = &v17;
  v21 = v5;
  v14[2] = v20;
  v14[0] = v15;
  v16 = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)v15,
    (__int64)v20);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)&v17,
    (HMODULE)v14,
    (__int64)&v22,
    v6,
    v15);
  std::function<void (void)>::~function<void (void)>((__int64)v20);
  v7 = (__int64 **)((char *)this + 224);
  if ( v7 == v14 )
  {
    v9 = (__int64 *)v14[0];
  }
  else
  {
    v8 = (__int64 *)v14[0];
    v9 = 0LL;
    v10 = *v7;
    if ( (__int64 *)v14[0] == *v7 )
      goto LABEL_10;
    if ( v10 )
      wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v10);
    *v7 = v8;
  }
  if ( v9 )
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v9);
LABEL_10:
  std::string::_Tidy(v24, 1, 0LL);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return 0LL;
}

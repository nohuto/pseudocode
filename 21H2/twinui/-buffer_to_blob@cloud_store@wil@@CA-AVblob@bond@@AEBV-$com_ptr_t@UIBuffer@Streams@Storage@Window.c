/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18027DFB0
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DC9E0 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DCCA4 (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DCF94 (--$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180273434 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C2028 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800C7648 (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x18026DAA4 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180272084 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV?$shared_ptr@$$CBD@1@PEBD@Z @ 0x18027307C (--$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV-$shared_ptr@$$CBD@1@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::cloud_store::buffer_to_blob(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // esi
  std::_Ref_count_base *v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-38h]
  __int64 v14[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base *v17[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v19; // [rsp+98h] [rbp+28h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+38h] BYREF

  v12[1] = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v19);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A2,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
    a2,
    (__int64)&v21);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 24LL))(v21, v12);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A6,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = v21;
  v20 = v21;
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    v6 = v20;
  }
  v13 = &v20;
  v7 = v12[0];
  *(_OWORD *)v17 = 0LL;
  v11 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(v17, v7, &v11);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v20);
  v8 = v19;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v15,
    (__int64 *)v17);
  v13 = &v15;
  v9 = v17[0];
  *(std::_Ref_count_base **)a1 = v17[0];
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v14,
    &v15);
  boost::detail::shared_count::shared_count((_QWORD *)(a1 + 8), (__int64)v9, v14);
  boost::detail::sp_deleter_construct<char const,char const>(a1, (__int64)v9);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 24) = v8;
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v21);
  return a1;
}

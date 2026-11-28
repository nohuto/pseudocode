/*
 * XREFs of ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DA870
 * Callers:
 *     ??$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D81A4 (--$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@Z @ 0x1800D29FC (--$Deserialize@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V-$Compa.c)
 *     ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DB838 (--0-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1802719BC (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x1802719E4 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180271D14 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180272628 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027267C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180272A3C (--1-$out_param_t@V-$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_excep.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1802734C8 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_1802734C8.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180276DA4 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180278714 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18027BC94 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Notifications::QuietHoursProfile>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-A0h] BYREF
  char v17; // [rsp+40h] [rbp-98h]
  __int64 v18; // [rsp+60h] [rbp-78h]
  _BYTE v19[32]; // [rsp+68h] [rbp-70h] BYREF
  int v20; // [rsp+88h] [rbp-50h]
  _BYTE v21[72]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v23; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+20h] BYREF

  v18 = -2LL;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v23);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x660,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  *(_DWORD *)(a1 + 92) = v23 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 72);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x66C,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x67A,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8);
    goto LABEL_14;
  }
  if ( (a3 & 2) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(a1 + 80, a2);
  else
    *(_BYTE *)(a1 + 96) = 0;
  v24 = 0LL;
  v15 = &v24;
  v16 = 0LL;
  v17 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v16);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_13;
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(&v15);
  if ( v24 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(&v14);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(&v15, &v14);
    bond::blob::blob((bond::blob *)v19, v10);
    v20 = 0;
    boost::shared_ptr<char const>::~shared_ptr<char const>(&v15);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v14);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(&v15, v19);
    if ( (unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(&v15) )
    {
      v12 = bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(v21, &v15);
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v12,
        a1);
      *(_BYTE *)(a1 + 88) = 0;
      boost::shared_ptr<char const>::~shared_ptr<char const>(&v15);
      boost::shared_ptr<char const>::~shared_ptr<char const>(v19);
      goto LABEL_10;
    }
LABEL_14:
    bond::UnknownProtocolException(v11);
  }
LABEL_10:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v24);
  return a1;
}

/*
 * XREFs of ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800DBA1C
 * Callers:
 *     ??$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D8880 (--$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D8B8C (--$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store.c)
 *     ??$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D8E98 (--$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_r.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store_save_result::cloud_store_save_result(
        wil::cloud_store_save_result *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, wil::cloud_store_save_result *))(*(_QWORD *)a2 + 48LL))(
         a2,
         this);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20E,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1800DBA66LL);
  }
  return this;
}

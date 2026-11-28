/*
 * XREFs of ??R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DEB44
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_dc186d87c50e3ffb2cd893516ffe9100_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800E0820 (-Run@-$functor_wrapper_other@AEAV_lambda_dc186d87c50e3ffb2cd893516ffe9100_@@Vcloud_store_save_re.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DACFC (--$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store.c)
 *     ??$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DD4D0 (--$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_sto.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018D918 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18027F698 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=2
wil::cloud_store_save_result *__fastcall _lambda_b369ab84b8b181f6a18c13c243424d92_::operator()(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rcx
  const WCHAR *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-69h] BYREF
  const WCHAR *v15[2]; // [rsp+50h] [rbp-61h] BYREF
  HSTRING_HEADER v16; // [rsp+60h] [rbp-51h] BYREF
  __int64 v17; // [rsp+78h] [rbp-39h]
  __int64 v18[8]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v19[4]; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v15[1] = (const WCHAR *)-2LL;
  v6 = retaddr;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 72LL) )
    goto LABEL_9;
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    v18,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  v7 = **(_QWORD **)(a1 + 32);
  v14 = v7;
  if ( !v7 )
  {
    v8 = (const WCHAR *)v19;
    if ( v19[3] >= 8uLL )
      v8 = (const WCHAR *)v19[0];
    v15[0] = v8;
    v9 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(**(_QWORD **)a1);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, v15, v10);
    v12 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v9 + 136LL))(
            v9,
            v11[1].Reserved.Reserved1,
            &v14);
    if ( v12 >= 0 )
    {
      v17 = 0LL;
      v7 = v14;
      goto LABEL_7;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57C,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v12);
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      v6,
      (void *)0x577,
      (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
LABEL_7:
  wil::cloud_store::call_save<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    *(_QWORD *)a1,
    a2,
    v18,
    *(_QWORD *)(a1 + 8),
    v7,
    **(_DWORD **)(a1 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v18);
  return a2;
}

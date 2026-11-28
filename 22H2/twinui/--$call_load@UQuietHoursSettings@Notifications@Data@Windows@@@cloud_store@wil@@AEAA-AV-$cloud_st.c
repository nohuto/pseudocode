/*
 * XREFs of ??$call_load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D83F0
 * Callers:
 *     ??R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DC728 (--R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA-AV-$cloud_store_data@UQuietHoursSettings@DoNo.c)
 *     ??R_lambda_e592277576493cb95198903fbdc8d54f_@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DCB30 (--R_lambda_e592277576493cb95198903fbdc8d54f_@@QEAA-AV-$cloud_store_data@UQuietHoursSettings@Noti.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DAB34 (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800DF9B4 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18027D314 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18027D89C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=6
const WCHAR *__fastcall wil::cloud_store::call_load<Windows::Data::Notifications::QuietHoursSettings>(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4)
{
  __int64 v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // r15
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // r12
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // r13
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rbx
  PVOID Reserved1; // r15
  PVOID v19; // r12
  PVOID v20; // r13
  __int64 *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rbx
  int options; // eax
  int v25; // eax
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v30; // [rsp+70h] [rbp-90h]
  const WCHAR *v31; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v32; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v33[2]; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER v34; // [rsp+98h] [rbp-68h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v36; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v38; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v40; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]
  int v42[8]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v33[1] = (const WCHAR *)-2LL;
  v29 = a2;
  v28 = 0LL;
  v7 = wil::cloud_store::widen_string((int)v42);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  v31 = (const WCHAR *)v7;
  v8 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v32 = v8;
  v9 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v33[0] = v9;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v29 = a3;
  v30 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v31, v10);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v32, v12);
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, v33, v14);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v29, v16);
  v28 = 0LL;
  Reserved1 = v11[1].Reserved.Reserved1;
  v19 = v13[1].Reserved.Reserved1;
  v20 = v15[1].Reserved.Reserved1;
  v29 = (const WCHAR *)v17[1].Reserved.Reserved1;
  v21 = *(__int64 **)(a1 + 24);
  if ( v21 )
    v22 = *v21;
  else
    v22 = 0LL;
  v23 = *v30;
  options = wil::cloud_store::convert_cloud_store_load_options(a4);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, const WCHAR *, PVOID, PVOID, int, PVOID, __int64 *))(v23 + 72))(
          v30,
          *(unsigned int *)(a1 + 16),
          v22,
          v29,
          v20,
          v19,
          options,
          Reserved1,
          &v28);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x563,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
    __debugbreak();
  }
  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  std::wstring::_Tidy((void **)v42, 1, 0LL);
  wil::cloud_store::unmarshal<Windows::Data::DoNotDisturb::QuietHoursSettings>(a2, v28, a4);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v28);
  return a2;
}

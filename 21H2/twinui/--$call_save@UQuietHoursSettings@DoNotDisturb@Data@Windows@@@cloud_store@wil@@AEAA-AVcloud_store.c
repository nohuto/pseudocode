/*
 * XREFs of ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DACFC
 * Callers:
 *     ??R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DEB44 (--R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C2028 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DC2CC (--$marshal@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800DDB8C (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800E1B74 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18027F698 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18027FC8C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=9
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::DoNotDisturb::QuietHoursSettings>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v9; // r14
  int v10; // r15d
  __int64 *v11; // rax
  char v12; // bl
  _QWORD *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rbx
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rdi
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // r12
  unsigned int v22; // r8d
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // r8
  int v26; // eax
  const WCHAR *v28; // [rsp+70h] [rbp-90h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v29; // [rsp+78h] [rbp-88h] BYREF
  void *v30; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER *v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  const WCHAR *v33; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35[2]; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v36; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v38; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v40; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]
  HSTRING_HEADER v42; // [rsp+118h] [rbp+18h] BYREF
  __int64 v43; // [rsp+130h] [rbp+30h]
  int v44[8]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v35[1] = -2LL;
  v32 = a1;
  v9 = 0LL;
  LODWORD(v28) = 0;
  v10 = wil::cloud_store::convert_cloud_store_save_options(a6);
  if ( *(_BYTE *)(a4 + 65) || !*(_QWORD *)(a4 + 56) )
    v10 |= 8u;
  if ( (a6 & 8) != 0 )
  {
    v28 = 0LL;
    v11 = (__int64 *)&v28;
    v12 = 1;
  }
  else
  {
    v11 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>>(&v30);
    v12 = 2;
    v9 = *v11;
  }
  *v11 = 0LL;
  v35[0] = v9;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v30);
  }
  if ( (v12 & 1) != 0 )
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v28);
  v29 = 0LL;
  v13 = (_QWORD *)wil::cloud_store::widen_string((int)v44);
  if ( v13[3] >= 8uLL )
    v13 = (_QWORD *)*v13;
  v30 = v13;
  v14 = (const WCHAR *)(a3 + 8);
  if ( (unsigned __int64)a3[11] >= 8 )
    v14 = *(const WCHAR **)v14;
  v28 = v14;
  v15 = (const WCHAR *)(a3 + 4);
  if ( (unsigned __int64)a3[7] >= 8 )
    v15 = *(const WCHAR **)v15;
  v33 = v15;
  if ( (unsigned __int64)a3[3] >= 8 )
    a3 = (__int64 *)*a3;
  v31 = (HSTRING_HEADER *)a3;
  v34 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v32);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&v30, v16);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v28, v18);
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v33, v20);
  v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&v31, v22);
  v23 = v29;
  v29 = 0LL;
  if ( v23 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v23 + 16LL))(v23);
  v24 = *(__int64 **)(v32 + 24);
  if ( v24 )
    v25 = *v24;
  else
    v25 = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID, PVOID, PVOID, _QWORD, __int64, __int64, int, PVOID, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(*(_QWORD *)v34 + 88LL))(
          v34,
          *(unsigned int *)(v32 + 16),
          v25,
          v31[1].Reserved.Reserved1,
          v21[1].Reserved.Reserved1,
          v19[1].Reserved.Reserved1,
          *(_QWORD *)(a4 + 56),
          a5,
          v9,
          v10,
          v17[1].Reserved.Reserved1,
          &v29);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5BF,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v26);
    __debugbreak();
  }
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  std::wstring::_Tidy((void **)v44, 1, 0LL);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v29);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v29);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v35);
  return a2;
}

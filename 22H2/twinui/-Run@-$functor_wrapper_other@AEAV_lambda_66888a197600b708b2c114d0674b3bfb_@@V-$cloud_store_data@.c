/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCA4 (--1-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DC728 (--R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA-AV-$cloud_store_data@UQuietHoursSettings@DoNo.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020DC18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180273490 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_66888a197600b708b2c114d0674b3bfb_ &,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  WCHAR v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v9; // [rsp+58h] [rbp-40h]
  __int64 v10; // [rsp+60h] [rbp-38h]
  _BYTE v11[12]; // [rsp+68h] [rbp-30h] BYREF
  int v12; // [rsp+74h] [rbp-24h]
  char v13; // [rsp+78h] [rbp-20h]

  _lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)v5 = v7;
  std::wstring::operator=(v5 + 8, v8);
  *(_QWORD *)(v5 + 40) = v9;
  *(_QWORD *)(v5 + 48) = v10;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v5 + 56, v11);
  *(_BYTE *)(v5 + 64) = v11[8];
  *(_BYTE *)(v5 + 65) = v11[9];
  *(_DWORD *)(v5 + 68) = v12;
  *(_BYTE *)(v5 + 72) = v13;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)&v7);
  return 0LL;
}

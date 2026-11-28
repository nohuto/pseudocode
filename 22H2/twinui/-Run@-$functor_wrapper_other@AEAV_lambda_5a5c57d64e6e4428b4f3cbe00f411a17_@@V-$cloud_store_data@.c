/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBC7C (--1-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800DBF44 (--4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??R_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DC3D4 (--R_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@QEAA-AV-$cloud_store_data@UQuietHoursProfile@Notif.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180273490 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  WCHAR v7[36]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v8; // [rsp+70h] [rbp-28h]
  _BYTE v9[12]; // [rsp+78h] [rbp-20h] BYREF
  int v10; // [rsp+84h] [rbp-14h]
  char v11; // [rsp+88h] [rbp-10h]

  _lambda_1a7fa29220fb68799c4f58d5bbb971c0_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD *)(a1 + 16);
  Windows::Data::Notifications::QuietHoursProfile::operator=(v5, (__int64)v7);
  *(_QWORD *)(v5 + 72) = v8;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v5 + 80, v9);
  *(_BYTE *)(v5 + 88) = v9[8];
  *(_BYTE *)(v5 + 89) = v9[9];
  *(_DWORD *)(v5 + 92) = v10;
  *(_BYTE *)(v5 + 96) = v11;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)v7);
  return 0LL;
}

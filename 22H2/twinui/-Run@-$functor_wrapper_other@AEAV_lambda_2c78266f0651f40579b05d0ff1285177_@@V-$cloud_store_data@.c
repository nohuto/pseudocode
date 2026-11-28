/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCD0 (--1-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??R_lambda_67ac3771958cb4f0bf72e25b39f66531_@@QEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DC680 (--R_lambda_67ac3771958cb4f0bf72e25b39f66531_@@QEAA-AV-$cloud_store_data@UQuietMoment@Notificatio.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020DC18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180273490 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_2c78266f0651f40579b05d0ff1285177_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  WCHAR v7; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v9; // [rsp+60h] [rbp-1h]
  __int64 v10; // [rsp+68h] [rbp+7h]
  int v11; // [rsp+70h] [rbp+Fh]
  __int64 v12; // [rsp+74h] [rbp+13h]
  __int64 v13; // [rsp+80h] [rbp+1Fh]
  _BYTE v14[12]; // [rsp+88h] [rbp+27h] BYREF
  int v15; // [rsp+94h] [rbp+33h]
  char v16; // [rsp+98h] [rbp+37h]

  _lambda_67ac3771958cb4f0bf72e25b39f66531_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(_QWORD *)(a1 + 16);
  *(_WORD *)v5 = v7;
  std::wstring::operator=(v5 + 8, v8);
  *(_QWORD *)(v5 + 40) = v9;
  *(_QWORD *)(v5 + 48) = v10;
  *(_DWORD *)(v5 + 56) = v11;
  *(_QWORD *)(v5 + 60) = v12;
  *(_QWORD *)(v5 + 72) = v13;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v5 + 80, v14);
  *(_BYTE *)(v5 + 88) = v14[8];
  *(_BYTE *)(v5 + 89) = v14[9];
  *(_DWORD *)(v5 + 92) = v15;
  *(_BYTE *)(v5 + 96) = v16;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)&v7);
  return 0LL;
}

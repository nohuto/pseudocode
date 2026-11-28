/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@@details@wil@@YA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@Utag_return_other@01@@Z @ 0x1800D78DC
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@Z @ 0x1800D7FD8 (--$RunWithTelemetry@V_lambda_67ac3771958cb4f0bf72e25b39f66531_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007EBA8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007EBCC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_2c78266f0651f40579b05d0ff1285177_ &>(
        __int64 a1,
        __int64 a2,
        const struct DiagnosticsInfo *a3,
        __int64 a4)
{
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v7[3]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 1;
  *(_BYTE *)(a1 + 96) = 1;
  v7[0] = &wil::details::functor_wrapper_other<_lambda_2c78266f0651f40579b05d0ff1285177_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>::`vftable';
  v7[1] = a4;
  v7[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 6201249, a3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v5);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  return a1;
}

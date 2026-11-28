/*
 * XREFs of ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_3f38bce8aed2347495e77c774b16575f_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@$$QEAV_lambda_3f38bce8aed2347495e77c774b16575f_@@@Z @ 0x180159E40
 * Callers:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801631F8 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_3f38bce8aed2347495e77c774b16575f_@@@?$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_3f38bce8aed2347495e77c774b16575f_@@@Z @ 0x1801582D4 (--$-0V_lambda_3f38bce8aed2347495e77c774b16575f_@@@-$COperationLambdaVar@$0A@V_lambda_3f38bce8aed.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x180159C84 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_3f38bce8aed2347495e77c774b16575f_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rcx
  __int64 v8; // rax

  v7 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
    v8 = Windows::Internal::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>(
           (__int64)v7,
           a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           1u,
           v8);
}

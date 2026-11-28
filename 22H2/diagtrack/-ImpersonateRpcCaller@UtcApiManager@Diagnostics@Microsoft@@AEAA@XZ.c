/*
 * XREFs of ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CE440
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1801CC8BC (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D2390 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA?AV?$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@0@$$QEAV_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@Z @ 0x1801363F8 (--$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA-AV-$lambda_call@V_lambda_df7c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RpcImpersonateClient(0LL) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
      (const char *)0x80070005LL);
    __debugbreak();
  }
  wil::scope_exit<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>(a2);
  return a2;
}

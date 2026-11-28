/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40
 * Callers:
 *     _lambda_1cef8819d2a6995a0f8ba54c734a0806_::operator() @ 0x100A2A74 (_lambda_1cef8819d2a6995a0f8ba54c734a0806_--operator().c)
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PAI@Z @ 0x100A32FB (-_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILI.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z @ 0x10300405 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@I@Z @ 0x10300621 (-_PublishOverrideScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAEPAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x10300926 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAEPAVOverrideScalingTelemetry@@P6AX.c)
 */

int __stdcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        int a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  int result; // eax
  COverrideScaling *v4; // ecx
  void *v5; // eax
  void *v6; // esi
  wil::TraceLoggingProvider *v7; // eax
  int v8; // ecx
  OverrideScalingTelemetry *v9; // ecx
  unsigned __int64 v10; // [esp-8h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-8h]
  unsigned int v12; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]

  result = COverrideScaling::_GetOverrideForPolicy(a1 - 68, a2, a3, &v12);
  if ( result >= 0 )
  {
    v5 = (void *)COverrideScaling::_PublishOverrideScaleFactor(v4, a2, v12);
    v6 = v5;
    if ( (int)v5 >= 0 )
    {
      v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingTelemetry>::get(_lambda_a2324a7ee9af460ea5d028659512fe0f_::_lambda_invoker_cdecl_);
      HIDWORD(v10) = v8;
      LODWORD(v10) = v8;
      if ( wil::TraceLoggingProvider::IsEnabled_(v7, 0, v10) )
      {
        wil::details::static_lazy<OverrideScalingTelemetry>::get(_lambda_a2324a7ee9af460ea5d028659512fe0f_::_lambda_invoker_cdecl_);
        OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v9, a2, a3);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v5,
        v11,
        (const char *)v12,
        savedregs);
      return (int)v6;
    }
  }
  return result;
}

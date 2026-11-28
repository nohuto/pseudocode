/*
 * XREFs of ?GetHMONITORFromDeviceId@@YGJPBGPAPAUHMONITOR__@@@Z @ 0x10345294
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDbgMsg@AAY0CB@$$CBGAAPBG@ProjectionManagerTelemetry@@SGXAAY0CB@$$CBGAAPBG@Z @ 0x1034521E (--$TraceDbgMsg@AAY0CB@$$CBGAAPBG@ProjectionManagerTelemetry@@SGXAAY0CB@$$CBGAAPBG@Z.c)
 */

int __fastcall GetHMONITORFromDeviceId(unsigned int a1, _DWORD *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  ProjectionManagerTelemetry *v6; // eax
  int v7; // ecx
  unsigned __int64 v9; // [esp-8h] [ebp-20h]
  LPARAM v10; // [esp-4h] [ebp-1Ch]
  void *v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  const char *v13; // [esp+8h] [ebp-10h]
  LPARAM dwData; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v15; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v15 = a1;
  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v9) = v5;
  LODWORD(v9) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v9) )
  {
    v6 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v6, L"GetHMONITORFromDeviceId(%ls) begin", a1);
  }
  LODWORD(v10) = &dwData;
  dwData = a1;
  if ( !EnumDisplayMonitors(0, 0, MonitorCallback, v10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v11,
             (unsigned int)v12,
             v13);
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[33],unsigned short const * &>(v7, &v15);
  if ( HIDWORD(dwData) )
  {
    *a2 = HIDWORD(dwData);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      65,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      (void *)0x80070490,
      (unsigned int)v11,
      v12,
      (int)v13);
    return -2147023728;
  }
}

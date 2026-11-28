/*
 * XREFs of ?MonitorCallback@@YGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x10345340
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$TraceDbgMsg@AAY0DP@$$CBGAAPBG@ProjectionManagerTelemetry@@SGXAAY0DP@$$CBGAAPBG@Z @ 0x10345259 (--$TraceDbgMsg@AAY0DP@$$CBGAAPBG@ProjectionManagerTelemetry@@SGXAAY0DP@$$CBGAAPBG@Z.c)
 */

BOOL __userpurge MonitorCallback@<eax>(HMONITOR hMonitor, HDC a2, LPRECT a3, LPARAM a4)
{
  DWORD i; // edi
  DWORD v5; // ebx
  BOOL v6; // ebx
  wil::TraceLoggingProvider *v7; // eax
  int v8; // ecx
  ProjectionManagerTelemetry *v9; // eax
  _BYTE v11[12]; // [esp-8h] [ebp-720h]
  int v12; // [esp-4h] [ebp-71Ch]
  DWORD v13; // [esp+10h] [ebp-708h]
  tagMONITORINFO mi; // [esp+18h] [ebp-700h] BYREF
  wchar_t String2[32]; // [esp+40h] [ebp-6D8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [esp+80h] [ebp-698h] BYREF
  _DISPLAY_DEVICEW v17; // [esp+3C8h] [ebp-350h] BYREF

  mi.cbSize = 104;
  GetMonitorInfoW(hMonitor, &mi);
  for ( i = 0; !*(_DWORD *)(a4 + 4); ++i )
  {
    *(_DWORD *)&v11[4] = 836;
    DisplayDevice.cb = 840;
    memset(DisplayDevice.DeviceName, 0, *(size_t *)&v11[4]);
    if ( !EnumDisplayDevicesW(0, i, &DisplayDevice, 1u) )
      break;
    if ( !__wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v5 = 0;
      v13 = 0;
      while ( !*(_DWORD *)(a4 + 4) )
      {
        *(_DWORD *)&v11[4] = 836;
        v17.cb = 840;
        memset(v17.DeviceName, 0, *(size_t *)&v11[4]);
        v6 = EnumDisplayDevicesW(DisplayDevice.DeviceName, v5, &v17, 1u);
        v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
        *(_DWORD *)&v11[4] = v8;
        *(_DWORD *)v11 = v8;
        if ( wil::TraceLoggingProvider::IsEnabled_(v7, 0, *(unsigned __int64 *)v11) )
        {
          v9 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v9,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v6,
            v17.DeviceID,
            *(_DWORD *)a4);
        }
        if ( v6 && _wcsstr((const wchar_t *)v17.DeviceID, *(const wchar_t **)a4) )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[63],unsigned short const * &>(
            v12,
            (_DWORD *)a4);
          *(_DWORD *)(a4 + 4) = hMonitor;
          break;
        }
        ++v13;
        if ( !v6 )
          break;
        v5 = v13;
      }
    }
  }
  return 1;
}

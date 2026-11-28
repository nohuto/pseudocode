/*
 * XREFs of ??0_lambda_aa90bc0897797ff40b435776b4572342_@@QEAA@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAPEAUHKEY__@@1AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@@Z @ 0x180131D58
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x180131CB8 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180258068 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall _lambda_aa90bc0897797ff40b435776b4572342_::_lambda_aa90bc0897797ff40b435776b4572342_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}

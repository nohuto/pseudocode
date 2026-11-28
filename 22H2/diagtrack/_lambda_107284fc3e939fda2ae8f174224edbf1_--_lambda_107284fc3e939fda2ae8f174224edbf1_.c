/*
 * XREFs of _lambda_107284fc3e939fda2ae8f174224edbf1_::_lambda_107284fc3e939fda2ae8f174224edbf1_ @ 0x180132698
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1801325F8 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_107284fc3e939fda2ae8f174224edbf1_::_lambda_107284fc3e939fda2ae8f174224edbf1_(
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

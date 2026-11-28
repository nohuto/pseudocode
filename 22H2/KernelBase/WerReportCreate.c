/*
 * XREFs of WerReportCreate @ 0x1800835D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerReportCreate(
        PCWSTR pwzEventType,
        WER_REPORT_TYPE repType,
        PWER_REPORT_INFORMATION pReportInformation,
        HREPORT *phReportHandle)
{
  *phReportHandle = 0LL;
  return -2147467259;
}

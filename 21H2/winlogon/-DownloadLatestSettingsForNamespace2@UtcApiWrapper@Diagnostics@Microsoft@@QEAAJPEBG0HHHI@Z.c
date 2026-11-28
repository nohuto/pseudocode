/*
 * XREFs of ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x1400A0E20
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x1400874A8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
        Microsoft::Diagnostics::UtcApiWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // [rsp+30h] [rbp-38h]
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]

  v7 = 10000;
  v6 = 1;
  v5 = 0;
  v4 = 1;
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&stru_1400A2828,
           0x26u,
           0LL,
           *((_QWORD *)this + 1),
           L"windows",
           L"diag_ondemand",
           v4,
           v5,
           v6,
           v7);
}

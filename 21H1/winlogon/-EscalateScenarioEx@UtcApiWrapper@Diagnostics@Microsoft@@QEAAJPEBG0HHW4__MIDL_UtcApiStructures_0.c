/*
 * XREFs of ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140097130
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D718 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+38h] [rbp-50h]
  int v14; // [rsp+48h] [rbp-40h]

  v14 = 1;
  v12 = 1;
  v11 = 0;
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&stru_1400987E8,
           0x1Eu,
           0LL,
           *(_QWORD *)(a1 + 8),
           a2,
           &pPassword,
           v11,
           v12,
           a6,
           v14,
           a8,
           a9,
           a10,
           a10 + 8);
}

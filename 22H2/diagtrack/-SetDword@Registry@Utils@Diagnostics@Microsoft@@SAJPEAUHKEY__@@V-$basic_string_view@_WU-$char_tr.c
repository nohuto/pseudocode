/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0
 * Callers:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A0A10 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1B60 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E94EC (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x18012A530 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x18012A710 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5D40 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801E9070 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1801EB6B0 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18022EC88 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180243570 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180245CA0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A1144 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A1144.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(__int64 a1, __int128 *a2, int a3)
{
  __int128 v3; // xmm0
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v6 = 913LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v4);
    return v4;
  }
  v3 = *a2;
  v7[1] = 0LL;
  v7[0] = word_1802F2BE8;
  v8 = v3;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(a1, (int)v7, (int)&v8, a3, 0);
  if ( (v4 & 0x80000000) != 0 )
  {
    v6 = 916LL;
    goto LABEL_6;
  }
  return v4;
}

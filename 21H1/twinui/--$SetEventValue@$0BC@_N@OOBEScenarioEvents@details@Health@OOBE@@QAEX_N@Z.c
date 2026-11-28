/*
 * XREFs of ??$SetEventValue@$0BC@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x103F4C21
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x103F462C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z @ 0x103F4D34 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x103F4D80 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 */

int __stdcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<18,bool>(int a1)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // ecx
  int v3; // [esp+0h] [ebp-8h] BYREF
  char v4[4]; // [esp+4h] [ebp-4h] BYREF

  v4[0] = 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(&dword_1043C129, v4);
  v3 = dword_1043C190 + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(&dword_1043C190, &v3);
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v1);
}

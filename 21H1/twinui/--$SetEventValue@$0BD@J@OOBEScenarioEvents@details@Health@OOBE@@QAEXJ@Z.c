/*
 * XREFs of ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4C5A
 * Callers:
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F46CF (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z @ 0x103F4D34 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x103F4D80 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 */

int __stdcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(int a1)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // ecx
  int v3; // [esp+0h] [ebp-8h] BYREF
  bool v4; // [esp+7h] [ebp-1h] BYREF

  v4 = a1 < 0;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((char *)&dword_1043C129 + 1, &v4);
  v3 = dword_1043C198 + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(&dword_1043C198, &v3);
  if ( a1 >= 0 )
  {
    if ( (_BYTE)dword_1043C129 )
    {
      v4 = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(&dword_1043C129, &v4);
    }
    if ( BYTE1(dword_1043C12D) )
    {
      v4 = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((char *)&dword_1043C12D + 1, &v4);
    }
  }
  else
  {
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(&dword_1043C194, &a1);
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v1);
}

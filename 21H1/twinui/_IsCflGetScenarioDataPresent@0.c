/*
 * XREFs of _IsCflGetScenarioDataPresent@0 @ 0x1012A04B
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z @ 0x103F5B12 (-GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsCflGetScenarioDataPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BFD8 == 1 )
    return 1;
  if ( dword_1043BFD8 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B4B8, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BFD8 = (v2 == 0) + 1;
  return result;
}

/*
 * XREFs of ?GetPinResetPolicyFailureState@@YG?AW4_NgcPinResetScenarioState@@XZ @ 0x103F5C22
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

int GetPinResetPolicyFailureState()
{
  bool v0; // sf
  int result; // eax
  int v3; // [esp+0h] [ebp-44h] BYREF
  int v4; // [esp+4h] [ebp-40h]
  int v5; // [esp+8h] [ebp-3Ch]
  int v6; // [esp+Ch] [ebp-38h]
  int v7; // [esp+10h] [ebp-34h]
  int v8; // [esp+14h] [ebp-30h]
  int v9; // [esp+18h] [ebp-2Ch]
  int v10; // [esp+1Ch] [ebp-28h]
  int v11; // [esp+20h] [ebp-24h]
  int v12; // [esp+24h] [ebp-20h]
  int v13; // [esp+28h] [ebp-1Ch]
  int v14; // [esp+2Ch] [ebp-18h]
  int v15; // [esp+30h] [ebp-14h]
  int v16; // [esp+38h] [ebp-Ch]
  int v17; // [esp+3Ch] [ebp-8h]
  int v18; // [esp+40h] [ebp-4h] BYREF

  v3 = 3;
  v4 = 3;
  v5 = 3;
  v6 = 3;
  v7 = 3;
  v8 = 3;
  v9 = 3;
  v10 = 3;
  v11 = 3;
  v12 = 3;
  v13 = 3;
  v18 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v0 = (int)DsrGetCurrentUserNgcProvisionStatus(&v18, &v3) < 0;
  result = 6;
  if ( !v0 )
  {
    if ( v8 != 1 )
      return 7;
    if ( v3 != 1 )
      return 8;
    if ( v4 != 1 )
      return 9;
    if ( v9 != 1 )
      return 10;
    if ( v11 != 1 )
      return 11;
    if ( v6 != 1 )
      return result;
    if ( v15 == 2 )
    {
      if ( v5 != 1 )
        return 12;
      if ( v12 != 1 )
        return 13;
      if ( v13 == 1 )
        return result;
      return 14;
    }
    if ( v15 == 1 && v7 != 1 )
      return 15;
  }
  return result;
}

/*
 * XREFs of _IsGetUserObjectInformationWPresent@0 @ 0x10129F29
 * Callers:
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YG?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x103E3BFA (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YG-AW4LaunchRequirement@12@W.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsGetUserObjectInformationWPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BFB4 == 1 )
    return 1;
  if ( dword_1043BFB4 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B4A0, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BFB4 = (v2 == 0) + 1;
  return result;
}

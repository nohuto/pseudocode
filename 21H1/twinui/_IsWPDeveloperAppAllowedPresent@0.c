/*
 * XREFs of _IsWPDeveloperAppAllowedPresent@0 @ 0x1012A9BB
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsWPDeveloperAppAllowedPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043C078 == 1 )
    return 1;
  if ( dword_1043C078 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_1000B4E8, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_1043C078 = (v2 == 0) + 1;
  return result;
}

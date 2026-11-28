/*
 * XREFs of _IsPolicyManager_GetPolicyPresent@0 @ 0x699814FE
 * Callers:
 *     ?IsRecentDocsEnabled@@YG_NXZ @ 0x69D0FFE0 (-IsRecentDocsEnabled@@YG_NXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsPolicyManager_GetPolicyPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D43A18 == 1 )
    return 1;
  if ( dword_69D43A18 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BF4C, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D43A18 = (v2 == 0) + 1;
  return result;
}

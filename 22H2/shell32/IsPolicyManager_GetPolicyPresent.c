/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x18011FCA4
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805AA1CC (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_18070095C == 1 )
    return 1;
  if ( dword_18070095C == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_18070095C = 2;
  return result;
}

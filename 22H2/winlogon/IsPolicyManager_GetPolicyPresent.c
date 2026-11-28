/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x14003A318
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016F94 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140039CC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400D0154 == 1 )
    return 1;
  if ( dword_1400D0154 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400D0154 = 2 - (v1 != 0);
  return result;
}

/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x14003A9A8
 * Callers:
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD28 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14003A350 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C7134 == 1 )
    return 1;
  if ( dword_1400C7134 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400C7134 = 2 - (v1 != 0);
  return result;
}

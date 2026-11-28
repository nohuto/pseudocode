/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800906A4
 * Callers:
 *     DsBindWithSpnExW @ 0x1800DF7D0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800DF850 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800DF8E0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800DF930 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800DF990 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800DF9C0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800DFA40 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800DFB20 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6B28 == 1 )
    return 1;
  if ( dword_1802B6B28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6B28 = 2 - (v1 != 0);
  return result;
}

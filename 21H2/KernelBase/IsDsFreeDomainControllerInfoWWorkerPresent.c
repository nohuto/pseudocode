/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800906B4
 * Callers:
 *     DsBindWithSpnExW @ 0x1800DFC90 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800DFD10 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800DFDA0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800DFDF0 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800DFE50 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800DFE80 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800DFF00 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800DFFE0 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B28 == 1 )
    return 1;
  if ( dword_1802B7B28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B28 = 2 - (v1 != 0);
  return result;
}

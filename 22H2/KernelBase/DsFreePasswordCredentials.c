/*
 * XREFs of DsFreePasswordCredentials @ 0x1800DF990
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800906A4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}

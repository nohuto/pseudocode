/*
 * XREFs of DsFreeNameResultW @ 0x1800DFDF0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800906B4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeNameResultWWorker(pResult);
}

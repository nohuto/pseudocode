/*
 * XREFs of DsFreeNameResultW @ 0x1800DF930
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800906A4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeNameResultWWorker(pResult);
}

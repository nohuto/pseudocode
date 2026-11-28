/*
 * XREFs of DeactivateActCtx @ 0x180074AA0
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180090054 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall DeactivateActCtx(DWORD dwFlags, ULONG_PTR ulCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return DeactivateActCtxWorker(dwFlags, ulCookie);
  else
    return 1;
}

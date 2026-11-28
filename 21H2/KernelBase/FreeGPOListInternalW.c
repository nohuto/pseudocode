/*
 * XREFs of FreeGPOListInternalW @ 0x1800DF250
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180090364 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall FreeGPOListInternalW(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return FreeGPOListInternalWWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}

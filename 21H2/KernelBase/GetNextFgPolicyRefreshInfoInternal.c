/*
 * XREFs of GetNextFgPolicyRefreshInfoInternal @ 0x1800DF470
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180090364 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetNextFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetNextFgPolicyRefreshInfoInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}

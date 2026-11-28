/*
 * XREFs of RegisterGPNotificationInternal @ 0x18007AC70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180090364 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RegisterGPNotificationInternal(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RegisterGPNotificationInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}

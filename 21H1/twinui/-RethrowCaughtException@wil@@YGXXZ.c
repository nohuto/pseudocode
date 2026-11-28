/*
 * XREFs of ?RethrowCaughtException@wil@@YGXXZ @ 0x1019C1EA
 * Callers:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x101B15F0 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void wil::RethrowCaughtException()
{
  if ( wil::details::g_pfnRethrow )
    ((void (__stdcall *)())wil::details::g_pfnRethrow)();
}

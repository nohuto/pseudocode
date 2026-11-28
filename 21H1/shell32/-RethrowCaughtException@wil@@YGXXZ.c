/*
 * XREFs of ?RethrowCaughtException@wil@@YGXXZ @ 0x69A1E28E
 * Callers:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x69A3E390 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void wil::RethrowCaughtException()
{
  if ( wil::details::g_pfnRethrow )
    wil::details::g_pfnRethrow();
}

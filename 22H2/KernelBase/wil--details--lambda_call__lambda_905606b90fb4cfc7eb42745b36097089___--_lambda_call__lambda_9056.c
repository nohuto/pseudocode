/*
 * XREFs of wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___ @ 0x180101BA0
 * Callers:
 *     AppModelStateManagerCleanup @ 0x18004B294 (AppModelStateManagerCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    Logging::eventRegisteredHandle = 0LL;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}

/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_62eb18f04f5311a635134c1ea3d8cc24_@@CAXXZ @ 0x69C91130
 * Callers:
 *     <none>
 * Callees:
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __cdecl _lambda_62eb18f04f5311a635134c1ea3d8cc24_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  if ( InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      OpenWithLogging::`vector deleting destructor'((OpenWithLogging *)Context, 0);
  }
}

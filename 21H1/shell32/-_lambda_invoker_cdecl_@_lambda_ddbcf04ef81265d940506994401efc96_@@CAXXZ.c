/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ddbcf04ef81265d940506994401efc96_@@CAXXZ @ 0x69998D10
 * Callers:
 *     <none>
 * Callees:
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __cdecl _lambda_ddbcf04ef81265d940506994401efc96_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  if ( InitOnceBeginInitialize(&`ControlPanelNavigationTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      OpenWithLogging::`vector deleting destructor'((OpenWithLogging *)Context, 0);
  }
}

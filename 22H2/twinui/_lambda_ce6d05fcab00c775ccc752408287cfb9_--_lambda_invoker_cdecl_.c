/*
 * XREFs of _lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_ @ 0x1802EE1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_(HWND a1, HWND a2)
{
  if ( GetAncestor(a1, 3u) == a2 && a1 != a2 )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}

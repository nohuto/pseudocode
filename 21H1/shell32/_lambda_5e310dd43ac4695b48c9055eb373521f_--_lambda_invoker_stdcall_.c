/*
 * XREFs of _lambda_5e310dd43ac4695b48c9055eb373521f_::_lambda_invoker_stdcall_ @ 0x6999C950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall lambda_5e310dd43ac4695b48c9055eb373521f_::_lambda_invoker_stdcall_(int a1, int a2, int a3)
{
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == a3 )
      *(_DWORD *)(a2 + 4) = 0;
    if ( *(_DWORD *)(a2 + 24) == a3 )
      *(_DWORD *)(a2 + 24) = 0;
  }
  return 1;
}

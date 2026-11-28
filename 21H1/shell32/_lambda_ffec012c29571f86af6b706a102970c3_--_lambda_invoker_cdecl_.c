/*
 * XREFs of _lambda_ffec012c29571f86af6b706a102970c3_::_lambda_invoker_cdecl_ @ 0x69D0BD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl lambda_ffec012c29571f86af6b706a102970c3_::_lambda_invoker_cdecl_(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 || *a1 == *a2 && a1[1] < a2[1] )
    return -1;
  else
    return 1;
}

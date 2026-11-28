/*
 * XREFs of _lambda_27affc5a74ca87fb4d7608e1360cfe4c_::_lambda_invoker_stdcall_ @ 0x6999C920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __stdcall lambda_27affc5a74ca87fb4d7608e1360cfe4c_::_lambda_invoker_stdcall_(HLOCAL *a1)
{
  HLOCAL result; // eax
  HLOCAL *i; // esi

  result = a1;
  for ( i = a1 + 11; i != a1 + 14; ++i )
  {
    result = LocalFree(*i);
    *i = 0;
  }
  return result;
}

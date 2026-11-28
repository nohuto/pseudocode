/*
 * XREFs of _lambda_a66523fe39c98da3757f6c6eff5fdeb1_::_lambda_invoker_stdcall_ @ 0x69C6B820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall lambda_a66523fe39c98da3757f6c6eff5fdeb1_::_lambda_invoker_stdcall_(int a1, int a2)
{
  unsigned int v2; // esi

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 >= 0x64 )
    return 0;
  *(_DWORD *)(*(_DWORD *)(a2 + 32) + 4 * v2) = a1;
  ++*(_DWORD *)(a2 + 24);
  return 1;
}

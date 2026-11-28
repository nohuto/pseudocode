/*
 * XREFs of _lambda_f97e9cbcafdd84515bc5d980c881be96_::_lambda_invoker_stdcall_ @ 0x69ADEEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall lambda_f97e9cbcafdd84515bc5d980c881be96_::_lambda_invoker_stdcall_(int a1, int a2)
{
  unsigned int v2; // esi

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 >= 0x20 )
    return 0;
  *(_DWORD *)(*(_DWORD *)(a2 + 32) + 4 * v2) = a1;
  ++*(_DWORD *)(a2 + 24);
  return 1;
}

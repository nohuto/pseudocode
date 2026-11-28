/*
 * XREFs of _lambda_f0aea63f15ce7a91371c207b03ff3454_::_lambda_invoker_stdcall_ @ 0x102DA350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge lambda_f0aea63f15ce7a91371c207b03ff3454_::_lambda_invoker_stdcall_@<eax>(HWND a1, LPARAM a2)
{
  int v2; // ecx

  if ( *(HWND *)a2 == a1 )
  {
    *(_WORD *)(a2 + 8) = 257;
    return 0;
  }
  else if ( *(HWND *)(a2 + 4) == a1 )
  {
    v2 = 0;
    *(_WORD *)(a2 + 8) = 256;
  }
  else
  {
    return 1;
  }
  return v2;
}

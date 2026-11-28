/*
 * XREFs of _lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_ @ 0x1802C47D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(HWND *)a2 == a1 )
  {
    *(_WORD *)(a2 + 16) = 257;
    return 0LL;
  }
  else if ( *(HWND *)(a2 + 8) == a1 )
  {
    result = 0LL;
    *(_WORD *)(a2 + 16) = 256;
  }
  else
  {
    return 1LL;
  }
  return result;
}

/*
 * XREFs of _lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_ @ 0x140030C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( a5 )
  {
    if ( a6 == 4 )
    {
      *a4 = *a5;
      return 0LL;
    }
  }
  return result;
}

/*
 * XREFs of _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_ @ 0x1801700D0
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x180174118 (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 */

__int64 __fastcall lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        char *a4)
{
  if ( (_DWORD)a2 )
    wistd::function<void (void)>::operator()(a4 + 16, a2, a3);
  return 0LL;
}

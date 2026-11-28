/*
 * XREFs of _lambda_82b3372025ecc8f37cfe0175182105d0_::_lambda_invoker_stdcall_ @ 0x101246E0
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6GXXZ@wistd@@QBEXXZ @ 0x101244EB (--R-$function@$$A6GXXZ@wistd@@QBEXXZ.c)
 */

NTSTATUS __stdcall lambda_82b3372025ecc8f37cfe0175182105d0_::_lambda_invoker_stdcall_(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wistd::function<void __stdcall (void)>::operator()(a4 + 2);
  return 0;
}

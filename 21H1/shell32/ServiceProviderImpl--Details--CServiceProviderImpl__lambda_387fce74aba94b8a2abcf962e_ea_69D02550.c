/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0___::QueryService @ 0x69D02550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0___::QueryService(
        int a1,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *ppvOut = 0;
  if ( IsEqualGUID(v5, savedregs) )
    return -2147467262;
  else
    return IUnknown_QueryService(*(IUnknown **)(a1 + 16), guidService, riid, ppvOut);
}

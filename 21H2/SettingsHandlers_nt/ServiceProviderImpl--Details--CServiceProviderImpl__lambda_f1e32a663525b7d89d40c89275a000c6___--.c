/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService @ 0x1801C2B80
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x18022BD3F (memcmp_0.c)
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService(
        __int64 a1,
        const GUID *a2,
        const IID *a3,
        void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = -(memcmp_0(a2, &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c, 0x10uLL) != 0) - 2147467262;
  if ( result == -2147467263 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 24), a2, a3, a4);
  return result;
}

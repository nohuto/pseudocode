/*
 * XREFs of ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ @ 0x69BA7900
 * Callers:
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W3AGKXZ @ 0x699AF490 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W3AGKXZ.c)
 * Callees:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ.c)
 */

int __stdcall ATL::CComObject<CTransferConfirmationProxy>::AddRef(int a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 8));
}

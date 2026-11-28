/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ @ 0x69B2E900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ.c)
 */

int __stdcall ATL::CComObject<CClientExtractIconCB>::AddRef(int a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 4);
}

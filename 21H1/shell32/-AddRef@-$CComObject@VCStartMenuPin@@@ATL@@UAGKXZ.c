/*
 * XREFs of ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@UAGKXZ @ 0x69B2E950
 * Callers:
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@W3AGKXZ @ 0x699AD3F0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@W3AGKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@W7AGKXZ @ 0x699AD400 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@W7AGKXZ.c)
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ @ 0x699AD410 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ @ 0x699AD420 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@AGKXZ @ 0x699AD430 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBI@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@WDE@AGKXZ @ 0x699AD440 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@WDE@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WM@AGKXZ @ 0x699AD450 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WM@AGKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBM@AGKXZ @ 0x699AF640 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBM@AGKXZ.c)
 * Callees:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ.c)
 */

int __stdcall ATL::CComObject<CStartMenuPin>::AddRef(int a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 32);
}

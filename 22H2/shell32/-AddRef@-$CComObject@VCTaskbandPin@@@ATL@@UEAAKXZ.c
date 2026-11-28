/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18033C7A0
 * Callers:
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x1801562D0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1801562E0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x1801562F0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x180156300 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x180156310 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x180156320 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x180156330 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x1801585A0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 64);
}

/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803DCD50
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x180158620 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x180158630 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x180158640 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x180158650 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x180158660 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x180158670 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x180158680 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x18012B024 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1803DBE18 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::Release(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 64));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1807021C8);
    if ( v1 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1807021C8);
  }
  return v2;
}

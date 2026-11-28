/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UAGKXZ @ 0x69BACEB0
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W3AGKXZ @ 0x699AF6C0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W3AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7AGKXZ @ 0x699AF6D0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@AGKXZ @ 0x699AF6E0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBE@AGKXZ @ 0x699AF6F0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBE@AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@AGKXZ @ 0x699AF700 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBM@AGKXZ @ 0x699AF710 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBM@AGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WM@AGKXZ @ 0x699AF720 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WM@AGKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z @ 0x69BAC325 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z.c)
 */

int __stdcall ATL::CComObject<CClientExtractIcon>::Release(int a1)
{
  _DWORD *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 32));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v1, v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

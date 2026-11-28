/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81DB0
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ @ 0x699B3A60 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B3A70 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ @ 0x699B3A80 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ @ 0x699B3A90 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ @ 0x699B3AA0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WII@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ @ 0x699B3AB0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WIM@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ @ 0x699B3AC0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WJA@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ @ 0x699B3AD0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WJE@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ @ 0x699B3AE0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WJI@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ @ 0x699B3AF0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WJM@AGKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ @ 0x699B3B00 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D872 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 */

int __stdcall ATL::CComObject<CShellFolderViewOC>::Release(int a1)
{
  CShellFolderViewOC *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 164));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v1, v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

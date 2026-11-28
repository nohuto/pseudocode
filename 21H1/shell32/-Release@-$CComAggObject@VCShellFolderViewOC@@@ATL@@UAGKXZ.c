/*
 * XREFs of ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D7C8 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 */

int __stdcall ATL::CComAggObject<CShellFolderViewOC>::Release(int a1)
{
  void *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 4));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(v1, v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

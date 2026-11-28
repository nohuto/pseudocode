/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ @ 0x69BACEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QAEPAXI@Z @ 0x69BAC33F (--_G-$CComObject@VCClientExtractIconCB@@@ATL@@QAEPAXI@Z.c)
 */

int __stdcall ATL::CComObject<CClientExtractIconCB>::Release(int a1)
{
  _DWORD *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 4));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(v1, v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

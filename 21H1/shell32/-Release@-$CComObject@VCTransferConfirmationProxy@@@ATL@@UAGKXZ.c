/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ @ 0x69BA8270
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W3AGKXZ @ 0x699AF4B0 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W3AGKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QAEPAXI@Z @ 0x69BA7882 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QAEPAXI@Z.c)
 */

int __stdcall ATL::CComObject<CTransferConfirmationProxy>::Release(int a1)
{
  _DWORD *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v1, v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

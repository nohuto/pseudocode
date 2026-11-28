/*
 * XREFs of ?Release@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UAGKXZ @ 0x69C81D70
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QAEPAXI@Z @ 0x69C7D844 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 */

int __stdcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Release(
        int a1)
{
  _DWORD *v1; // edx
  int v2; // ecx
  int v3; // esi

  v3 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 24));
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( v1 )
      ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(
        v1,
        v2);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v3;
}

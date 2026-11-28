/*
 * XREFs of ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F
 * Callers:
 *     ?AddRef@?$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ @ 0x69B2E900 (-AddRef@-$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ.c)
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@UAGKXZ @ 0x69B2E950 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@UAGKXZ.c)
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ @ 0x69BA7900 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ.c)
 *     ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UAGKXZ @ 0x69C7D990 (-AddRef@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNE.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C7D9B0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(int *this)
{
  return ATL::CComSingleThreadModel::SafeIncrementReference(this);
}

/*
 * XREFs of ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UAGKXZ @ 0x69917630 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UAGKXZ @ 0x69B2ECC0 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UAGKXZ @ 0x69B9FF30 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ @ 0x69BA8270 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UAGKXZ @ 0x69BACEB0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ @ 0x69BACEF0 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81CC0 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGKXZ.c)
 *     ?Release@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UAGKXZ @ 0x69C81D30 (-Release@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@.c)
 *     ?Release@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UAGKXZ @ 0x69C81D70 (-Release@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONN.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81DB0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CComSingleThreadModel::SafeDecrementReference(int *this)
{
  int result; // eax

  if ( *this == 0x7FFFFFFF )
    return 2147483646;
  result = *this - 1;
  *this = result;
  return result;
}

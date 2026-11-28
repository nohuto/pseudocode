/*
 * XREFs of _CShellFolderViewOC_CreateInstance@12 @ 0x69C828F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED00 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@.c)
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED95 (-CreateInstance@-$CComCreator@V-$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAP.c)
 */

int __userpurge CShellFolderViewOC_CreateInstance@<eax>(
        int a1@<edi>,
        int a2@<esi>,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  if ( a3 )
    return ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>::CreateInstance(a4, a3, a1, a5);
  else
    return ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>::CreateInstance(a4, a2, a5);
}

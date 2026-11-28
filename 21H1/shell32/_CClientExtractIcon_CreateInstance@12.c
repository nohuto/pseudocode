/*
 * XREFs of _CClientExtractIcon_CreateInstance@12 @ 0x69BACF30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BAC5BB (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAP.c)
 */

int __userpurge CClientExtractIcon_CreateInstance@<eax>(int a1@<esi>, int a2, unsigned int a3, _DWORD *a4)
{
  if ( !a2 )
    return ATL::CComCreator<ATL::CComObject<CClientExtractIcon>>::CreateInstance(a3, a1, a4);
  if ( !a4 )
    return -2147467261;
  *a4 = 0;
  return -2147221232;
}

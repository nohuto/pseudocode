/*
 * XREFs of _CStartMenuPin_CreateInstance@12 @ 0x698E6FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x698E6FD2 (-CreateInstance@-$CComCreator@V-$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B2E964 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX.c)
 */

int __stdcall CStartMenuPin_CreateInstance(int a1, int a2, int a3)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance(a3);
  else
    return ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(a3);
}

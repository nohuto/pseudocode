/*
 * XREFs of _CTaskbandPin_CreateInstance@12 @ 0x6991BB70
 * Callers:
 *     ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860 (-ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x6991BAA6 (-CreateInstance@-$CComCreator@V-$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B9FC1E (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@.c)
 */

int __stdcall CTaskbandPin_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance(a3);
  else
    return ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(0, a2, a3);
}

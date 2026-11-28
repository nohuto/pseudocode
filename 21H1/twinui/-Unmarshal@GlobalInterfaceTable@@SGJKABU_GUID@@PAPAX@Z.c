/*
 * XREFs of ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x100A0D25
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90 (-QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C3690 (-QueryService@CImmersiveMonitorManager@@EAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x100D0B36 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
 */

int __userpurge GlobalInterfaceTable::Unmarshal@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        _DWORD *a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax

  *a3 = 0;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( result >= 0 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IGlobalInterfaceTable *__hidden, DWORD, const IID *, void **), struct IGlobalInterfaceTable *, int, int, _DWORD *))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
             GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal,
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a2,
             a1,
             a3);
  return result;
}

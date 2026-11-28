/*
 * XREFs of ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x69A390BB
 * Callers:
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x69A37A60 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x69A397D8 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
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
    return (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD *))(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable
                                                                     + 20))(
             *(_DWORD *)(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable + 20),
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a2,
             a1,
             a3);
  return result;
}

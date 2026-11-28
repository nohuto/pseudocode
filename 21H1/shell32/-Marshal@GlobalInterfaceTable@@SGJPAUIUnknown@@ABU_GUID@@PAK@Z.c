/*
 * XREFs of ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69A38083
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x69A397D8 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
 */

int __userpurge GlobalInterfaceTable::Marshal@<eax>(
        int a1@<ecx>,
        struct IUnknown *a2,
        const struct _GUID *a3,
        unsigned int *a4)
{
  int result; // eax

  a2->__vftable = 0;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IUnknown *))(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable
                                                                                 + 12))(
             *(_DWORD *)(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable + 12),
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a1,
             &_GUID_00000000_0000_0000_c000_000000000046,
             a2);
  return result;
}

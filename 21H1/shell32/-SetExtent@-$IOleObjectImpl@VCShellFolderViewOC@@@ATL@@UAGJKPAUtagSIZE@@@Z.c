/*
 * XREFs of ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAUtagSIZE@@@Z @ 0x69C81FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z @ 0x69C805EF (-IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z.c)
 */

int __userpurge ATL::IOleObjectImpl<CShellFolderViewOC>::SetExtent@<eax>(
        int a1@<ebx>,
        int a2,
        unsigned int a3,
        struct tagSIZE *Buf1)
{
  return ATL::CComControlBase::IOleObject_SetExtent(
           (ATL::CComControlBase *)(a2 != 0 ? a2 - 148 + 32 : 32),
           a1,
           a3,
           Buf1);
}

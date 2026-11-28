/*
 * XREFs of ?GetUIObjectOf@CPublishedItemsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B49FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU.c)
 */

int __stdcall CPublishedItemsFolder::GetUIObjectOf(
        CPublishedItemsFolder *this,
        HWND a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  return CLibrariesFolderBase::_OnGetUIObjectOf((CPublishedItemsFolder *)((char *)this - 16), 0, a2, a3, a4, a5, a6, a7);
}

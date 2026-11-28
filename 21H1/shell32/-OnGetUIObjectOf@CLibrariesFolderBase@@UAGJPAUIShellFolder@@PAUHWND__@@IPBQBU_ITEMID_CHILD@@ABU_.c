/*
 * XREFs of ?OnGetUIObjectOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B4A580
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU.c)
 */

int __stdcall CLibrariesFolderBase::OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        struct _ITEMID_CHILD **a5,
        const struct _GUID *a6,
        void **a7)
{
  return CLibrariesFolderBase::_OnGetUIObjectOf(this, a2, a3, a4, a5, a6, 0, a7);
}

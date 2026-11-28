/*
 * XREFs of ?OnCreateViewObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4A540
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C416AA (-_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLibrariesFolderBase::OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  return CLibrariesFolderBase::_OnCreateViewObject(this, a2, a3, a4, a5);
}

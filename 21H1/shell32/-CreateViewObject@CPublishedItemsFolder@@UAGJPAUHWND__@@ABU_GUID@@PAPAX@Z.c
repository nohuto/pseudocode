/*
 * XREFs of ?CreateViewObject@CPublishedItemsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B48EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C416AA (-_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPublishedItemsFolder::CreateViewObject(
        CPublishedItemsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  return CLibrariesFolderBase::_OnCreateViewObject((CPublishedItemsFolder *)((char *)this - 16), 0, a2, a3, a4);
}

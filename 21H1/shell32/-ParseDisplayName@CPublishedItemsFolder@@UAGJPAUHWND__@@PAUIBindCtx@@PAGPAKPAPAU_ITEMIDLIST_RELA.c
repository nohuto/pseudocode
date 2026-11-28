/*
 * XREFs of ?ParseDisplayName@CPublishedItemsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C41AA5 (-_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU.c)
 */

int __stdcall CPublishedItemsFolder::ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  return CLibrariesFolderBase::_OnParseDisplayName((CPublishedItemsFolder *)((char *)this - 16), 0, a2, a3, a4, a6, a7);
}

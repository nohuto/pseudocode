/*
 * XREFs of ?OnParseDisplayName@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B4A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C41AA5 (-_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU.c)
 */

int __stdcall CLibrariesFolderBase::OnParseDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  return CLibrariesFolderBase::_OnParseDisplayName(this, a2, a3, a4, a5, a6, a7);
}

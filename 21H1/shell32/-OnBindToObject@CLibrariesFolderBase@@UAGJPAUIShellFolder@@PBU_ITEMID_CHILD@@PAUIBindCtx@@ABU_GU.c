/*
 * XREFs of ?OnBindToObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4A520
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 */

int __stdcall CLibrariesFolderBase::OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  return CLibrariesFolderBase::_OnBindToObject(this, a2, a3, a4, a5, a6);
}

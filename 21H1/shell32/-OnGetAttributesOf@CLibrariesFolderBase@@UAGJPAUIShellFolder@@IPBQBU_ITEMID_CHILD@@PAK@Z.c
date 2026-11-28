/*
 * XREFs of ?OnGetAttributesOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B4A560
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C41800 (-_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z.c)
 */

int __stdcall CLibrariesFolderBase::OnGetAttributesOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        void *a3,
        struct _ITEMID_CHILD **a4,
        unsigned int *a5)
{
  return CLibrariesFolderBase::_OnGetAttributesOf(this, a2, a3, a4, a5);
}

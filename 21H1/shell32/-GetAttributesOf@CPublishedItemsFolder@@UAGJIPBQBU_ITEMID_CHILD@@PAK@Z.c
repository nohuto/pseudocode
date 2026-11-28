/*
 * XREFs of ?GetAttributesOf@CPublishedItemsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B49040
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C41800 (-_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z.c)
 */

int __stdcall CPublishedItemsFolder::GetAttributesOf(
        CPublishedItemsFolder *this,
        void *a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  return CLibrariesFolderBase::_OnGetAttributesOf((CPublishedItemsFolder *)((char *)this - 16), 0, a2, a3, a4);
}

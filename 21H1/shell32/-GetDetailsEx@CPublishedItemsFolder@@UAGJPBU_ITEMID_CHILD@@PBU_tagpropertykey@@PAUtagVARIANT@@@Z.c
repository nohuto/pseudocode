/*
 * XREFs of ?GetDetailsEx@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B49210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::GetDetailsEx(
        struct IShellFolder2 *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  return CLibrariesFolderBase::_OnGetDetailsEx((CLibrariesFolderBase *)&this[-4], this, a2, a3, a4);
}

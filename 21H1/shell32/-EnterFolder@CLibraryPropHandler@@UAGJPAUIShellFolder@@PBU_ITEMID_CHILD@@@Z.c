/*
 * XREFs of ?EnterFolder@CLibraryPropHandler@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C9F410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CLibraryPropHandler::EnterFolder(
        CLibraryPropHandler *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  return *((_DWORD *)this + 4) != 0 ? 0x800704C7 : 0;
}

/*
 * XREFs of ?GetDummyWindowData@CExplorerBrowser@@UAGJPBG0PAUIStream@@PAU_WINDOWDATA@@@Z @ 0x69AAF740
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CExplorerBrowser::GetDummyWindowData@<eax>(
        int a1@<esi>,
        unsigned __int16 **this,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IStream *a5,
        struct _WINDOWDATA *a6)
{
  a6->dwWindowID = -1;
  a6->uiCP = 0;
  return SHILClone(&a6->pidl, this[18], a1);
}

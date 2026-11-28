/*
 * XREFs of ?GetWindowData@CExplorerBrowser@@UAGJPAUIStream@@PAU_WINDOWDATA@@@Z @ 0x69AAFD80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CExplorerBrowser::GetWindowData@<eax>(
        int a1@<esi>,
        unsigned __int16 **this,
        struct IStream *a3,
        struct _WINDOWDATA *a4)
{
  a4->dwWindowID = -1;
  a4->uiCP = 0;
  return SHILClone(&a4->pidl, this[19], a1);
}

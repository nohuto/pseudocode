/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CGHPAUCHILDID_AND_ITEM@1@PAX@Z @ 0x698A7ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CItemThumbnail::s_ChildIdAndItemDestroyCB(char *p, void *pData)
{
  SafeRelease<IBrowserProgressSessionProvider>(p);
  SafeRelease<IFolderFilter>(p + 4);
  return 1;
}

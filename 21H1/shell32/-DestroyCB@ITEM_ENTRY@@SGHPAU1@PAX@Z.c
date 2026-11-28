/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SGHPAU1@PAX@Z @ 0x698A7EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall ITEM_ENTRY::DestroyCB(char *p, void *pData)
{
  SafeRelease<IBrowserProgressSessionProvider>(p + 4);
  SafeRelease<IFolderFilter>(p + 8);
  return 1;
}

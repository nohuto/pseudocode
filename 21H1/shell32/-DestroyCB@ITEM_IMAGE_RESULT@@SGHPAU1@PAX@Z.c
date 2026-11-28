/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SGHPAU1@PAX@Z @ 0x69B0A830
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall ITEM_IMAGE_RESULT::DestroyCB(int *p, void *pData)
{
  SafeRelease<IBrowserProgressSessionProvider>(p + 1);
  SafeRelease<IFolderFilter>(p + 2);
  SafeRelease<IBrowserProgressSessionProvider>(p + 7);
  SafeRelease<IBrowserProgressSessionProvider>(p + 8);
  return 1;
}

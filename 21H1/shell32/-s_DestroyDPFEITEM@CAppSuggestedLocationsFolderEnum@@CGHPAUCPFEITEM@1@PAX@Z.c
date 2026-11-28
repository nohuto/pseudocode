/*
 * XREFs of ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CGHPAUCPFEITEM@1@PAX@Z @ 0x69BA6910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IBrowserProgressSessionProvider>((int *)p + 1);
  return 1;
}

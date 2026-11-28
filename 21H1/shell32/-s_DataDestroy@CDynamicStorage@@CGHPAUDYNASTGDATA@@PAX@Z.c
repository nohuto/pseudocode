/*
 * XREFs of ?s_DataDestroy@CDynamicStorage@@CGHPAUDYNASTGDATA@@PAX@Z @ 0x69B9F0E0
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z @ 0x69B9F004 (-_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CDynamicStorage::s_DataDestroy(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IBrowserProgressSessionProvider>((int *)p + 1);
  LocalFree(p);
  return 1;
}

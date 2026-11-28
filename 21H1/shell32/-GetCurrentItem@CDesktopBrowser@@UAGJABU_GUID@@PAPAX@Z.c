/*
 * XREFs of ?GetCurrentItem@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x69908970
 * Callers:
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@W4_SIGDN@@PAPAGPAPAUIShellItem@@@Z @ 0x699088A7 (-GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@W4_SIGDN@@PAPAGPAPAUI.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::GetCurrentItem(CDesktopBrowser *this, IID *riid, void **ppv)
{
  return SHGetKnownFolderItem(&FOLDERID_Desktop, KF_FLAG_DONT_VERIFY, 0, riid, ppv);
}

/*
 * XREFs of ?GetRuntimeClassName@CStorageLibraryUI@@WM@AGJPAPAUHSTRING__@@@Z @ 0x101621E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStorageLibraryUI::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetRuntimeClassName(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 12),
           a2);
}

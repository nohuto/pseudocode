/*
 * XREFs of ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGJPAKPAPAU_GUID@@@Z @ 0x101563C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 52),
           a2,
           a3);
}

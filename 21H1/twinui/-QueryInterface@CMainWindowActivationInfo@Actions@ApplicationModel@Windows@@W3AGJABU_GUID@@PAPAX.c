/*
 * XREFs of ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x101568B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

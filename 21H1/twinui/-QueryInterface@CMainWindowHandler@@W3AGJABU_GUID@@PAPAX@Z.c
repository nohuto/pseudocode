/*
 * XREFs of ?QueryInterface@CMainWindowHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x10154850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMainWindowHandler::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

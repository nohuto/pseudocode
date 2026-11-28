/*
 * XREFs of ?QueryInterface@CAppCrusherPopup@@W3AGJABU_GUID@@PAPAX@Z @ 0x101555C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppCrusherPopup::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

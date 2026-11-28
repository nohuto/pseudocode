/*
 * XREFs of ?QueryInterface@CAppCrusherPopup@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x101555E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppCrusherPopup::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::QueryInterface(
           a1 - 20,
           a2,
           a3);
}

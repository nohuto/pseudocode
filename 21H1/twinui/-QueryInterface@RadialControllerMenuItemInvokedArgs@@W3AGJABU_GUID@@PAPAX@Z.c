/*
 * XREFs of ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015CBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RadialControllerMenuItemInvokedArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

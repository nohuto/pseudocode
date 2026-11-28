/*
 * XREFs of ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015CBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RadialControllerMenuItemInvokedArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}

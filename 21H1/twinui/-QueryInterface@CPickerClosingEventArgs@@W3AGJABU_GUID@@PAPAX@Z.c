/*
 * XREFs of ?QueryInterface@CPickerClosingEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerClosingEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

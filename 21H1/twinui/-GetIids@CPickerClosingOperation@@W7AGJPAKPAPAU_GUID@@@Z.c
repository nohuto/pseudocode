/*
 * XREFs of ?GetIids@CPickerClosingOperation@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015F870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerClosingOperation::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::GetIids(
           a1 - 8,
           a2,
           a3);
}

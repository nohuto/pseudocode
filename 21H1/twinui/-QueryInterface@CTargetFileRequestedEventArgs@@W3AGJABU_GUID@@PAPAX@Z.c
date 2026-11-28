/*
 * XREFs of ?QueryInterface@CTargetFileRequestedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTargetFileRequestedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}

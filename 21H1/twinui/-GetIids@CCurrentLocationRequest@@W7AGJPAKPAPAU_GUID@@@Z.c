/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015F860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCurrentLocationRequest::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::GetIids(
           a1 - 8,
           a2,
           a3);
}

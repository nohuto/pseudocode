/*
 * XREFs of ?Release@CTargetFileRequest@@UAGKXZ @ 0x10318F20
 * Callers:
 *     ?Release@CCurrentLocationRequest@@W3AGKXZ @ 0x1015F960 (-Release@CCurrentLocationRequest@@W3AGKXZ.c)
 *     ?Release@CCurrentLocationRequest@@W7AGKXZ @ 0x1015F970 (-Release@CCurrentLocationRequest@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CTargetFileRequest::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release(this);
}

/*
 * XREFs of ?Release@CFileUpdateRequest@@UAGKXZ @ 0x1031EEE0
 * Callers:
 *     ?Release@CFileUpdateRequest@@W3AGKXZ @ 0x1015FAF0 (-Release@CFileUpdateRequest@@W3AGKXZ.c)
 *     ?Release@CFileUpdateRequest@@W7AGKXZ @ 0x1015FB00 (-Release@CFileUpdateRequest@@W7AGKXZ.c)
 *     ?Release@CFileUpdateRequest@@WM@AGKXZ @ 0x1015FB10 (-Release@CFileUpdateRequest@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileUpdateRequest::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(this);
}

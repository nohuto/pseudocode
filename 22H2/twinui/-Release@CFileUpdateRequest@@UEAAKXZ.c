/*
 * XREFs of ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x180316820
 * Callers:
 *     ?Release@CFileUpdateRequest@@W7EAAKXZ @ 0x1800F11D0 (-Release@CFileUpdateRequest@@W7EAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@WBA@EAAKXZ @ 0x1800F11E0 (-Release@CFileUpdateRequest@@WBA@EAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@WBI@EAAKXZ @ 0x1800F11F0 (-Release@CFileUpdateRequest@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileUpdateRequest::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(this);
}

/*
 * XREFs of ?Release@CTargetFileRequest@@UEAAKXZ @ 0x180311470
 * Callers:
 *     ?Release@CTargetFileRequest@@W7EAAKXZ @ 0x1800F3220 (-Release@CTargetFileRequest@@W7EAAKXZ.c)
 *     ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1800F3230 (-Release@CCurrentLocationRequest@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTargetFileRequest::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(this);
}

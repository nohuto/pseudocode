/*
 * XREFs of ?Release@CHostedFlyoutHandler@@UAGKXZ @ 0x101A4730
 * Callers:
 *     ?Release@CUpdateFilesResult@@W3AGKXZ @ 0x10154AB0 (-Release@CUpdateFilesResult@@W3AGKXZ.c)
 *     ?Release@CUpdateFilesResult@@W7AGKXZ @ 0x10154AC0 (-Release@CUpdateFilesResult@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CHostedFlyoutHandler::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release(this);
}

/*
 * XREFs of ?Release@CPickerClosingDeferral@@UAGKXZ @ 0x101A3290
 * Callers:
 *     ?Release@CFileRemovedEventArgs@@W3AGKXZ @ 0x101548E0 (-Release@CFileRemovedEventArgs@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPickerClosingDeferral::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release(this);
}

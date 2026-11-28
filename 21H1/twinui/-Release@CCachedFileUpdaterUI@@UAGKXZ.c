/*
 * XREFs of ?Release@CCachedFileUpdaterUI@@UAGKXZ @ 0x1030EA50
 * Callers:
 *     ?Release@CCachedFileUpdaterUI@@W3AGKXZ @ 0x1015F560 (-Release@CCachedFileUpdaterUI@@W3AGKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@W7AGKXZ @ 0x1015F570 (-Release@CCachedFileUpdaterUI@@W7AGKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WM@AGKXZ @ 0x1015F580 (-Release@CCachedFileUpdaterUI@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCachedFileUpdaterUI::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(this);
}

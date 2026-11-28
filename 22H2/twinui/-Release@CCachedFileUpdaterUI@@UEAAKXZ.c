/*
 * XREFs of ?Release@CCachedFileUpdaterUI@@UEAAKXZ @ 0x180301DC0
 * Callers:
 *     ?Release@CCachedFileUpdaterUI@@W7EAAKXZ @ 0x1800F0C00 (-Release@CCachedFileUpdaterUI@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBA@EAAKXZ @ 0x1800F0C10 (-Release@CCachedFileUpdaterUI@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBI@EAAKXZ @ 0x1800F0C20 (-Release@CCachedFileUpdaterUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(this);
}

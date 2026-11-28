/*
 * XREFs of ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UAGJPAUICachedFileUpdaterEventSink@@@Z @ 0x1030F460
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 */

int __stdcall CAppInstanceView::SetCachedFileUpdaterEventSink(
        CAppInstanceView *this,
        struct ICachedFileUpdaterEventSink *a2)
{
  int *v2; // eax
  int *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = (int *)((char *)this + 124);
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v4);
  return Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>((_DWORD **)a2, v2);
}

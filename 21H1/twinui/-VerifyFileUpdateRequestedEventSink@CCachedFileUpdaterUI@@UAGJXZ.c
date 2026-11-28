/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED (-GetSize@-$EventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In.c)
 */

int __stdcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(RTL_SRWLOCK *this)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(this + 10) != 0
       ? 0
       : -2147467259;
}

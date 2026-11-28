/*
 * XREFs of ??$DoInvoke@V_lambda_b284f345aefc09484c6a6d735024dcd5_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_b284f345aefc09484c6a6d735024dcd5_@@@Z @ 0x10122EA5
 * Callers:
 *     ?WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122E70 (-WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10275BFD (-XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x102695BD (--$InvokeDelegates@V_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@U-$ITypedEventHandler@PAUIGamingO.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_b284f345aefc09484c6a6d735024dcd5_>(
        RTL_SRWLOCK *this,
        int a2,
        int a3)
{
  RTL_SRWLOCK *v4; // esi

  v4 = this + 1;
  AcquireSRWLockExclusive(this + 1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

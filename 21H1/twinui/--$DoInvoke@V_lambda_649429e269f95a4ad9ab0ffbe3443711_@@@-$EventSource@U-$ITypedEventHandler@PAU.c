/*
 * XREFs of ??$DoInvoke@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@Z @ 0x10268F56
 * Callers:
 *     ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595 (-WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_649429e269f95a4ad9ab0ffbe3443711_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x10269493 (--$InvokeDelegates@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@U-$ITypedEventHandler@PAUIGamingO.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_649429e269f95a4ad9ab0ffbe3443711_>(
        int this,
        int a2,
        int a3)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // esi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)(this + 4);
  v8 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 4));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v8, (int *)this);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = v8;
  if ( v8 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_649429e269f95a4ad9ab0ffbe3443711_,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  return v4;
}

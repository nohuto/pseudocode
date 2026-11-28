/*
 * XREFs of ?WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122E70
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UAGJH@Z @ 0x102747A0 (-SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UAGJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$DoInvoke@V_lambda_b284f345aefc09484c6a6d735024dcd5_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_b284f345aefc09484c6a6d735024dcd5_@@@Z @ 0x10122EA5 (--$DoInvoke@V_lambda_b284f345aefc09484c6a6d735024dcd5_@@@-$EventSource@U-$ITypedEventHandler@PAU.c)
 */

int __stdcall GamingOverlayExperienceManager::WorkAreaChanged(
        GamingOverlayExperienceManager *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h] BYREF
  const char *v6; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v5 = 0;
  v6 = (char *)this - 60;
  v3 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_b284f345aefc09484c6a6d735024dcd5_>(
                 &v6,
                 &v5);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v3,
      v5,
      v6,
      savedregs);
  return 0;
}

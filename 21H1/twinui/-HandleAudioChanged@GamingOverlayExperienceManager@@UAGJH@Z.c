/*
 * XREFs of ?HandleAudioChanged@GamingOverlayExperienceManager@@UAGJH@Z @ 0x102706F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$DoInvoke@V_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@@Z @ 0x10268FAB (--$DoInvoke@V_lambda_a8d97948ee7e0d109978c1dddc9b66b7_@@@-$EventSource@U-$ITypedEventHandler@PAU.c)
 */

void *__stdcall GamingOverlayExperienceManager::HandleAudioChanged(
        GamingOverlayExperienceManager *this,
        const char *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v6 = a2;
  v7 = (int)this - 64;
  v2 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_a8d97948ee7e0d109978c1dddc9b66b7_>(
                 (int)this + 532,
                 (int)&v7,
                 (int)&v6);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2412,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v2,
    v5,
    v6,
    v7);
  return v3;
}

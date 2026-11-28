/*
 * XREFs of ?add_DisplaySizeChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x102769D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1026CB1B (-Add@-$AgileEventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@Gam_ea_1026CB1B.c)
 */

void *__thiscall GamingOverlayExperienceManager::add_DisplaySizeChanged(void *this, int a2, IUnknown *a3, _DWORD *a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  void (__stdcall *v9)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 228));
  v4 = (void *)Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                 (RTL_SRWLOCK *)(a2 + 252),
                 a3,
                 a4);
  v5 = v4;
  if ( (int)v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      2701,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v4,
      v7,
      v8,
      (int)v9);
  if ( a2 != -228 )
  {
    v9 = LeaveCriticalSection;
    v10 = a2 + 228;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v5;
}

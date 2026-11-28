/*
 * XREFs of ?add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1026CB1B (-Add@-$AgileEventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@Gam_ea_1026CB1B.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED (-GetSize@-$EventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In.c)
 *     ?StartXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274DBF (-StartXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __userpurge GamingOverlayExperienceManager::add_XboxLiveKeyChanged@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        int a3,
        IUnknown *a4,
        _DWORD *a5)
{
  int v6; // edx
  int started; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-Ch]
  void (__stdcall *v11)(LPCRITICAL_SECTION); // [esp+4h] [ebp-8h] BYREF
  int v12; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !a4 )
  {
    v6 = 2726;
LABEL_3:
    started = -2147467261;
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v10,
      (const char *)v11,
      v12);
    return started;
  }
  if ( !a5 )
  {
    v6 = 2727;
    goto LABEL_3;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a3 + 184));
  started = Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
              (RTL_SRWLOCK *)(a3 + 208),
              a4,
              a5);
  if ( started < 0 )
  {
    v8 = 2730;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)started,
      a2,
      a1,
      v10);
    goto LABEL_14;
  }
  if ( Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)(a3 + 208)) == 1
    && !*(_DWORD *)(a3 + 220) )
  {
    started = GamingOverlayExperienceManager::StartXboxLiveRegKeyWatcherThread((GamingOverlayExperienceManager *)(a3 - 64));
    if ( started < 0 )
    {
      v8 = 2734;
      goto LABEL_12;
    }
  }
  started = 0;
LABEL_14:
  if ( a3 != -184 )
  {
    v11 = LeaveCriticalSection;
    v12 = a3 + 184;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return started;
}

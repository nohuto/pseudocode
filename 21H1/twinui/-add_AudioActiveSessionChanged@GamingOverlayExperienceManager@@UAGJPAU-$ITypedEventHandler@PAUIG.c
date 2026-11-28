/*
 * XREFs of ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YGJPAPAVAppList@GamingAudio@@@Z @ 0x10269C0E (--$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YGJPAPAVAppList@Gaming.c)
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1026CAB4 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 *     ?RebuildList@AppList@GamingAudio@@QAEX_N@Z @ 0x10279D37 (-RebuildList@AppList@GamingAudio@@QAEX_N@Z.c)
 *     ?SetEMRef@AppList@GamingAudio@@QAEJPAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@Z @ 0x10279F03 (-SetEMRef@AppList@GamingAudio@@QAEJPAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Win.c)
 */

void *__stdcall GamingOverlayExperienceManager::add_AudioActiveSessionChanged(int a1, IUnknown *a2, _DWORD *a3)
{
  void *v3; // esi
  int v4; // edx
  GamingAudio::AppList **v5; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  void (__stdcall *v10)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = a1 + 508;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 508));
  v3 = (void *)Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                 (RTL_SRWLOCK *)(a1 + 532),
                 a2,
                 a3);
  if ( (int)v3 < 0 )
  {
    v4 = 2372;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v3,
      v7,
      v8,
      v9);
    goto LABEL_11;
  }
  v5 = (GamingAudio::AppList **)(a1 + 504);
  if ( !*(_DWORD *)(a1 + 504) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 504));
    v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<GamingAudio::AppList,GamingAudio::AppList,>((GamingAudio::AppList **)(a1 + 504));
    if ( (int)v3 < 0 )
    {
      v4 = 2381;
      goto LABEL_8;
    }
    v3 = (void *)GamingAudio::AppList::SetEMRef(
                   *v5,
                   a1 != 64 ? (struct Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *)a1 : 0);
    if ( (int)v3 < 0 )
    {
      v4 = 2382;
      goto LABEL_8;
    }
    GamingAudio::AppList::RebuildList(*v5, 1);
  }
  v3 = 0;
LABEL_11:
  if ( v12 )
  {
    v10 = LeaveCriticalSection;
    v11 = v12;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v3;
}

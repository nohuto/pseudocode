/*
 * XREFs of ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED (-GetSize@-$EventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::remove_TargetWindowMoved(
        GamingOverlayExperienceManager *this,
        struct EventRegistrationToken a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-14h]
  const char *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch]
  void (__stdcall *v8)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-8h] BYREF
  char *v9; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
  v2 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
                 (RTL_SRWLOCK *)this + 27,
                 a2.value);
  if ( (int)v2 < 0 )
  {
    v3 = 1829;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7);
    goto LABEL_9;
  }
  if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)this + 27) )
  {
    if ( *((_DWORD *)this + 30) )
    {
      v2 = (void *)GamingOverlayExperienceManager::StopWorkerWindowMessageThread((HANDLE *)this - 16, 1);
      if ( (int)v2 < 0 )
      {
        v3 = 1833;
        goto LABEL_7;
      }
    }
  }
  v2 = 0;
LABEL_9:
  if ( this != (GamingOverlayExperienceManager *)-156 )
  {
    v8 = LeaveCriticalSection;
    v9 = (char *)this + 156;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return v2;
}

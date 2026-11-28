/*
 * XREFs of ?remove_DisplaySizeChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

void *__stdcall GamingOverlayExperienceManager::remove_DisplaySizeChanged(
        GamingOverlayExperienceManager *this,
        struct EventRegistrationToken a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  void (__stdcall *v7)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v8; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 228));
  v2 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
                 (RTL_SRWLOCK *)this + 63,
                 a2.value);
  v3 = v2;
  if ( (int)v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      2710,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v5,
      v6,
      (int)v7);
  if ( this != (GamingOverlayExperienceManager *)-228 )
  {
    v7 = LeaveCriticalSection;
    v8 = (char *)this + 228;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return v3;
}

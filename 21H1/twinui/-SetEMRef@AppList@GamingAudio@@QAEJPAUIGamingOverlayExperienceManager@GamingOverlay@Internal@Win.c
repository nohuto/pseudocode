/*
 * XREFs of ?SetEMRef@AppList@GamingAudio@@QAEJPAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@Z @ 0x10279F03
 * Callers:
 *     ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276910 (-add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 */

void *__thiscall GamingAudio::AppList::SetEMRef(
        GamingAudio::AppList *this,
        struct Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *a2)
{
  int *v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v7 = (char *)this + 52;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&v7);
  v3 = (void *)Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
                 (_DWORD **)a2,
                 v2);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      458,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v3,
      v6,
      v7,
      savedregs);
  return v4;
}

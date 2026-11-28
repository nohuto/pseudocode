/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Microsoft@@YGJPAPAVModalWindowExperienceManager@@AAY0DF@$$CBGABU_GUID@@@Z @ 0x10114911
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101148A0 (-CreateInstance@ModalExperienceManagerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QAEJPBGABU_GUID@@@Z @ 0x10114999 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QAEJPBGABU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QAE@XZ @ 0x10114AB5 (--0ModalWindowExperienceManager@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1012480E (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_1012480E.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        ModalWindowExperienceManager **a1,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  ModalWindowExperienceManager *v5; // eax
  ModalWindowExperienceManager *v6; // esi
  int v7; // edi

  *a1 = 0;
  v5 = (ModalWindowExperienceManager *)operator new(0x120u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v5 )
    return -2147024882;
  v6 = ModalWindowExperienceManager::ModalWindowExperienceManager(v5);
  v7 = ModalWindowExperienceManager::RuntimeClassInitialize(v6, a2, a3);
  if ( v7 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::InternalAddRef(v6);
    *a1 = v6;
    v7 = 0;
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release((int)v6);
  return v7;
}

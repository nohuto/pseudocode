/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSttExperienceManager@@@Z @ 0x10114F79
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10114EA0 (-CreateInstance@SttExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10114F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10114F10.c)
 *     ?RuntimeClassInitialize@SttExperienceManager@@QAEJXZ @ 0x10114FEB (-RuntimeClassInitialize@SttExperienceManager@@QAEJXZ.c)
 *     ??0SttExperienceManager@@QAE@XZ @ 0x101150E1 (--0SttExperienceManager@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncAction@Foundation@Windows@@V?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@6@@Details@WRL@Microsoft@@IAEKXZ @ 0x101197F2 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncActi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager,>(
        SttExperienceManager **this)
{
  SttExperienceManager *v2; // eax
  SttExperienceManager *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (SttExperienceManager *)operator new(0x100u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = SttExperienceManager::SttExperienceManager(v2);
  v4 = SttExperienceManager::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::InternalAddRef(v3);
    *this = v3;
    v4 = 0;
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release((int)v3);
  return v4;
}

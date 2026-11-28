/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x1011B85F
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x1011B7C5 (-RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     ??0CRudeWindowManager@@QAE@XZ @ 0x1011B90E (--0CRudeWindowManager@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101AA206 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101AA206.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **a1,
        int *a2)
{
  CRudeWindowManager *v3; // eax
  int v4; // esi
  CRudeWindowManager *v5; // ebx
  GUID v8; // [esp+20h] [ebp-28h] BYREF
  int v9; // [esp+30h] [ebp-18h]
  int v10; // [esp+34h] [ebp-14h]
  int v11; // [esp+44h] [ebp-4h]

  *a1 = 0;
  v11 = 0;
  v3 = (CRudeWindowManager *)operator new(0x8Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v5 = CRudeWindowManager::CRudeWindowManager(v3);
  LOBYTE(v11) = 2;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)v5 + 32, *a2);
  v8 = IID_IRudeWindowManager;
  v9 = 0;
  v10 = 0;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CRudeWindowManager *)((char *)v5 + 20),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v8,
         1u);
  if ( v4 >= 0 )
  {
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::InternalAddRef(v5);
    v4 = 0;
    *a1 = v5;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release((int)v5);
  return v4;
}

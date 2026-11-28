/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C1C8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011C170 (-CreateInstance@-$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9050 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A9050.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C24B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C24B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??0CPlaybackManager@@QAE@XZ @ 0x1011C27B (--0CPlaybackManager@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(void **this)
{
  CPlaybackManager *v1; // eax
  char *v2; // ebx
  int v3; // esi
  int (__stdcall *v4)(char *, struct _GUID *, void **); // esi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // edi
  GUID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CPlaybackManager *)operator new(0xACu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = (char *)CPlaybackManager::CPlaybackManager(v1);
  v9 = CLSID_ImmersivePlaybackManager;
  v10 = 0;
  v11 = 0;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(v2 + 20),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1u);
  if ( v3 >= 0 )
  {
    v4 = **(int (__stdcall ***)(char *, struct _GUID *, void **))v2;
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface(
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(char *, struct _GUID *, void **), char *, GUID *, void **))v4)(
                    v4,
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v3 = Interface;
  }
  if ( v2 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v2 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Release((int)v2);
    else
      ((void (__thiscall *)(_DWORD, char *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}

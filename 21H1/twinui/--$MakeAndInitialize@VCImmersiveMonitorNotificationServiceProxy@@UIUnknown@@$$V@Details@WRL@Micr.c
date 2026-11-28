/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C438
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011C3E0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100AC1C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100BF0A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100BF0A0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ @ 0x1011C4F8 (--0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        char **this)
{
  CImmersiveMonitorNotificationServiceProxy *v1; // eax
  char *v2; // ebx
  int v3; // esi
  int (__stdcall *v4)(char *, _DWORD *, char **); // esi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // edi
  SID v9; // [esp+20h] [ebp-28h] BYREF
  int v10; // [esp+2Ch] [ebp-1Ch]
  int v11; // [esp+30h] [ebp-18h]
  int v12; // [esp+34h] [ebp-14h]
  int v13; // [esp+44h] [ebp-4h]

  *this = 0;
  v13 = 0;
  v1 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x88u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = (char *)CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v1);
  LOBYTE(v13) = 2;
  v9 = SID_IImmersiveMonitorServiceProxy;
  v10 = *((_DWORD *)&SID_IImmersiveMonitorServiceProxy + 3);
  v11 = 0;
  v12 = 0;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(v2 + 36),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1u);
  if ( v3 >= 0 )
  {
    v4 = **(int (__stdcall ***)(char *, _DWORD *, char **))v2;
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::QueryInterface(
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(char *, _DWORD *, char **), char *, GUID *, char **))v4)(
                    v4,
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v3 = Interface;
  }
  LOBYTE(v13) = 0;
  if ( v2 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v2 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release((int)v2);
    else
      ((void (__thiscall *)(_DWORD, char *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}

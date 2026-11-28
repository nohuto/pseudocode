/*
 * XREFs of ?SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FE390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@Z @ 0x100F04E2 (--$Register@UIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotifi_ea_100F04E2.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCGlobalRudeWindowManager@@@Z @ 0x101235F6 (--$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81.c)
 *     ??$Register@UIDesktopVisibilityService@@P81@AGJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PAUIDesktopVisibilityChangesNotification@@PAK@ZP81@AGJK@ZW42@PAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIDesktopVisibilityService@@P81@AGJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PAUIDesktopVisibilityChangesNotification@@PAK@ZP81@AGJK@Z1PAVCGlobalRudeWindowManager@@@Z @ 0x10123722 (--$Register@UIDesktopVisibilityService@@P81@AGJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PAUIDeskt.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@AGJPAUIVirtualDesktopNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIVirtualDesktopNotificationService@@P81@AGJPAUIVirtualDesktopNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@Z @ 0x101239E8 (--$Register@UIVirtualDesktopNotificationService@@P81@AGJPAUIVirtualDesktopNotification@@PAK@ZP81.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CGlobalRudeWindowManager::SubscribeToServices(
        CGlobalRudeWindowManager *this,
        struct IServiceProvider *a2)
{
  void *v2; // esi
  int v3; // ecx
  int v4; // ecx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // [esp-14h] [ebp-40h]
  int v11; // [esp-10h] [ebp-3Ch]
  int v12; // [esp-10h] [ebp-3Ch]
  int v13; // [esp-Ch] [ebp-38h]
  int v14; // [esp-Ch] [ebp-38h]
  int v15; // [esp-8h] [ebp-34h]
  int v16; // [esp-8h] [ebp-34h]
  unsigned int v17; // [esp+0h] [ebp-2Ch]
  const char *v18; // [esp+4h] [ebp-28h]
  int v19; // [esp+8h] [ebp-24h]
  int v20; // [esp+10h] [ebp-1Ch] BYREF
  int v21; // [esp+14h] [ebp-18h] BYREF
  int v22; // [esp+18h] [ebp-14h] BYREF
  int v23[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v24; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v20 = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v20);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_ImmersiveShellHookService,
                 &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                 &v20);
  if ( (int)v2 < 0 )
  {
    v6 = 156;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v2,
      v17,
      v18,
      v19);
    goto LABEL_14;
  }
  v2 = (void *)SmartCookie::Register<IImmersiveShellHookService,long (__stdcall IImmersiveShellHookService::*)(unsigned int const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (__stdcall IImmersiveShellHookService::*)(unsigned long),unsigned int const *,unsigned int,CGlobalRudeWindowManager *>(
                 v20,
                 v10,
                 v11,
                 v13,
                 v15,
                 (char *)this - 12);
  if ( (int)v2 < 0 )
  {
    v6 = 175;
    goto LABEL_17;
  }
  v21 = 0;
  LOBYTE(v24) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 &v21);
  if ( (int)v2 < 0 )
  {
    v7 = 178;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v2,
      v17,
      v18,
      v19);
    goto LABEL_13;
  }
  v2 = (void *)SmartCookie::Register<IImmersiveMonitorNotificationService,long (__stdcall IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (__stdcall IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
                 (_DWORD *)this + 35,
                 v21,
                 v3,
                 v3,
                 (int)this - 12);
  if ( (int)v2 < 0 )
  {
    v7 = 183;
    goto LABEL_20;
  }
  v22 = 0;
  LOBYTE(v24) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_VirtualDesktopNotificationService,
                 &_GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
                 &v22);
  if ( (int)v2 < 0 )
  {
    v8 = 186;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v2,
      v17,
      v18,
      v19);
    goto LABEL_12;
  }
  v2 = (void *)SmartCookie::Register<IVirtualDesktopNotificationService,long (__stdcall IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (__stdcall IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
                 (char *)this + 220,
                 v22,
                 v4,
                 v4,
                 (char *)this - 12);
  if ( (int)v2 < 0 )
  {
    v8 = 191;
    goto LABEL_23;
  }
  v23[0] = 0;
  LOBYTE(v24) = 3;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v23);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_GlobalDesktopVisibilityService,
                 &_GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                 v23);
  if ( (int)v2 < 0 )
  {
    v9 = 194;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v2,
      v17,
      v18,
      v19);
    goto LABEL_11;
  }
  v2 = (void *)SmartCookie::Register<IDesktopVisibilityService,long (__stdcall IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (__stdcall IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
                 v23[0],
                 v12,
                 v14,
                 v16,
                 (char *)this - 12);
  if ( (int)v2 < 0 )
  {
    v9 = 200;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 115);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 (char *)this + 460);
  if ( (int)v2 < 0 )
  {
    v9 = 202;
    goto LABEL_27;
  }
  v2 = 0;
LABEL_11:
  LOBYTE(v24) = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v23);
LABEL_12:
  LOBYTE(v24) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
LABEL_13:
  LOBYTE(v24) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
LABEL_14:
  v24 = -1;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v20);
  return v2;
}

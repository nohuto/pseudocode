/*
 * XREFs of ?SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x100EFA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA (-SubscribeToAllMonitors@QuietHoursService@@AAEJXZ.c)
 *     ?InitializeExclusionList@QuietHoursService@@AAEXXZ @ 0x100EFDE7 (-InitializeExclusionList@QuietHoursService@@AAEXXZ.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@Z @ 0x100F04E2 (--$Register@UIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotifi_ea_100F04E2.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x100F058B (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ??$Register@UIGameFocusNotificationService@@P81@AGJPAUIGameFocusEvents@@PAK@ZP81@AGJK@ZPAVQuietHoursService@@@SmartCookie@@QAEJPAUIGameFocusNotificationService@@P81@AGJPAUIGameFocusEvents@@PAK@ZP81@AGJK@ZPAVQuietHoursService@@@Z @ 0x100F05BB (--$Register@UIGameFocusNotificationService@@P81@AGJPAUIGameFocusEvents@@PAK@ZP81@AGJK@ZPAVQuietH.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall QuietHoursService::SubscribeToServices(QuietHoursService *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  int v3; // ecx
  QuietHoursService *v4; // edi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // ecx
  void *v9; // eax
  void *v10; // eax
  void *v11; // esi
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  int v16; // [esp+10h] [ebp-14h] BYREF
  int v17; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa,
                 &_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa,
                 &v17);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v2,
      v13,
      v14,
      v15);
  v4 = (QuietHoursService *)((char *)this - 12);
  v5 = (void *)SmartCookie::Register<IGameFocusNotificationService,long (__stdcall IGameFocusNotificationService::*)(IGameFocusEvents *,unsigned long *),long (__stdcall IGameFocusNotificationService::*)(unsigned long),QuietHoursService *>(
                 (char *)this + 68,
                 v17,
                 v3,
                 v3,
                 (char *)this - 12);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v5,
      v13,
      v14,
      v15);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (char *)this + 60);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v6,
      v13,
      v14,
      v15);
  v16 = 0;
  v7 = (void *)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(&v16);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v7,
      v13,
      v14,
      v15);
  v9 = (void *)SmartCookie::Register<IImmersiveMonitorNotificationService,long (__stdcall IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (__stdcall IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
                 v16,
                 v8,
                 v8,
                 v4);
  if ( (int)v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v9,
      v13,
      v14,
      v15);
  v10 = QuietHoursService::SubscribeToAllMonitors(v4);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v10,
      v13,
      v14,
      v15);
  }
  else
  {
    QuietHoursService::InitializeExclusionList(v4);
    v11 = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v11;
}

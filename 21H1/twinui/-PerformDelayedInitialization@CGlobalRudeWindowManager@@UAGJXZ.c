/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ @ 0x101190D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z @ 0x100BC9D0 (-GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100C1910 (-GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_3e05b711d0f7a4ffc813b3209c0926fb___ @ 0x1011920D (CGlobalRudeWindowManager--ForEachWindow__lambda_3e05b711d0f7a4ffc813b3209c0926fb___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __userpurge CGlobalRudeWindowManager::PerformDelayedInitialization@<eax>(
        int (__stdcall *a1)(CImmersiveMonitorManager *this, unsigned int *a2)@<esi>,
        IUnknown **this)
{
  void *i; // eax
  int (__stdcall *v3)(CImmersiveMonitorManager *, struct IObjectArray **); // edi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-58h]
  const char *v7; // [esp+4h] [ebp-54h]
  int v8; // [esp+8h] [ebp-50h]
  _DWORD v9[3]; // [esp+10h] [ebp-48h] BYREF
  _DWORD v10[3]; // [esp+1Ch] [ebp-3Ch] BYREF
  _DWORD *v11; // [esp+28h] [ebp-30h] BYREF
  unsigned int v12; // [esp+2Ch] [ebp-2Ch] BYREF
  void *v13; // [esp+30h] [ebp-28h]
  void *v14; // [esp+34h] [ebp-24h]
  void *v15; // [esp+38h] [ebp-20h]
  void *v16; // [esp+3Ch] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+40h] [ebp-18h] BYREF
  struct IObjectArray *v18[4]; // [esp+44h] [ebp-14h] BYREF
  int v19; // [esp+54h] [ebp-4h]

  v19 = 1;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v15 = (void *)IUnknown_QueryService(
                  *(this - 1),
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  &ppvOut);
  if ( (int)v15 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v15,
      v6,
      v7,
      v8);
    goto LABEL_12;
  }
  a1 = *(int (__stdcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_DWORD *)ppvOut + 16);
  if ( a1 != CImmersiveMonitorManager::GetConnectedCount )
    goto LABEL_12;
  for ( i = (void *)CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ppvOut, &v12);
        ;
        i = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *)))a1)(a1) )
  {
    v14 = i;
    if ( (int)i < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v14,
        v6,
        v7,
        v8);
      continue;
    }
    v18[0] = 0;
    LOBYTE(v19) = 2;
    a1 = (int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *))ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v18);
    v3 = *(int (__stdcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_DWORD *)a1 + 56);
    v4 = (void *)(v3 == CImmersiveMonitorManager::GetMonitorArray
                ? CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)a1, v18)
                : ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, struct IObjectArray **), int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *), struct IObjectArray **))v3)(
                    v3,
                    a1,
                    v18));
    v13 = v4;
    if ( (int)v4 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v13,
      v6,
      v7,
      v8);
LABEL_12:
    ;
  }
  memset(v10, 0, sizeof(v10));
  LOBYTE(v19) = 3;
  v11 = v10;
  CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___(v18[0], &v11);
  v16 = 0;
  a1 = (int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *))(this - 3);
  v9[0] = this - 3;
  v9[1] = v10;
  v9[2] = &v16;
  CGlobalRudeWindowManager::ForEachWindow__lambda_3e05b711d0f7a4ffc813b3209c0926fb___(v9);
  if ( (int)v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v16,
      v6,
      v7,
      v8);
    goto LABEL_12;
  }
  CGlobalRudeWindowManager::RecalculateRudeWindowState(*(float *)&a1, (int)v3, 0, 0);
  LOBYTE(v19) = 2;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v10);
  LOBYTE(v19) = 1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v18);
  LOBYTE(v19) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return 0;
}

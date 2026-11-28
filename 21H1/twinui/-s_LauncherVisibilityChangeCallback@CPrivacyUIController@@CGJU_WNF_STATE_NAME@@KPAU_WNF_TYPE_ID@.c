/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x103C70B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithGITSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B1100 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILaunchTargetMoni.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D6B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1589684f73f10b38f39a7fb9fde10e03___ @ 0x103C53E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_1589684f73f10b38f39a7fb9fde10e03___.c)
 */

NTSTATUS __stdcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v6; // ecx
  char v7; // bl
  volatile signed __int32 *v9; // [esp+8h] [ebp-8h] BYREF
  char v10; // [esp+Ch] [ebp-4h]

  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      38,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef((volatile signed __int32 *)a4);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a5 && a6 == 4 )
  {
    v7 = *a5 != 0;
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[7] & 1) != 0 && *((_BYTE *)v6 + 25) >= 5u )
      WPP_SF_d(39, (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, (int)v6[4], (int)v6[5], v7);
    v9 = (volatile signed __int32 *)a4;
    if ( a4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite>::AddRef((int)a4);
    v10 = v7;
    Windows::Internal::ComTaskPool::QueueTask__lambda_1589684f73f10b38f39a7fb9fde10e03___(
      *((_DWORD *)a4 + 28),
      (int)&v9);
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(v9);
  }
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release((volatile signed __int32 *)a4);
  return 0;
}

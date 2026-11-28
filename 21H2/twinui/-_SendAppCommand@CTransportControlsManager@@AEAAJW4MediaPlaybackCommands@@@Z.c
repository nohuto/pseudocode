/*
 * XREFs of ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F71FC
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1803F4040 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F42B0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F434C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1803F47A4 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1802072E0 (WPP_SF_dd_ea_1802072E0.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1803F65CC (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x1803F6BEC (-_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ.c)
 *     WPP_SF_dldl @ 0x1803F764C (WPP_SF_dldl.c)
 */

__int64 __fastcall CTransportControlsManager::_SendAppCommand(CTransportControlsManager *a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  int CurrentSessionDataSource; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int LayoutPos; // eax
  PVOID *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  bool v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+44h] [rbp-35h] BYREF
  struct IMediaPlaybackDataSource *v16; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v17[20]; // [rsp+50h] [rbp-29h] BYREF

  v15 = 0;
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v15);
  v5 = *((_QWORD *)a1 + 5);
  if ( v5 )
  {
    CurrentSessionDataSource = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a2);
  }
  else
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(a1, &v16, &v14);
    if ( CurrentSessionDataSource >= 0 )
      (*(void (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  if ( !(unsigned int)WinSqmIsOptedIn() )
    goto LABEL_23;
  memset_0(v17, 0, sizeof(v17));
  v17[2] = CTransportControlsManager::_GetShowReasonBucket(a1);
  v17[0] = 1;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        v7 = 2;
        break;
      case 6u:
        v7 = 4;
        break;
      case 7u:
        v7 = 0;
        break;
      default:
        v7 = 3;
        if ( a2 != 10 )
          v7 = -1;
        break;
    }
  }
  else
  {
    v7 = 1;
  }
  v17[10] = 0;
  v8 = *((_QWORD *)a1 + 1);
  v17[6] = v7;
  v17[4] = 1;
  v17[8] = 1;
  v17[14] = v15 == 1;
  v17[12] = 1;
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(v8 + 64));
  v17[16] = 1;
  v17[18] = LayoutPos != -3;
  WinSqmAddToStream(0LL, 10723LL, 5LL, v17);
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(*((_QWORD *)a1 + 1) + 64LL));
    WPP_SF_dldl(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v12, a2);
LABEL_23:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( CurrentSessionDataSource < 0
    && v10 != &WPP_GLOBAL_Control
    && (*((_BYTE *)v10 + 28) & 1) != 0
    && *((_BYTE *)v10 + 25) >= 2u )
  {
    WPP_SF_dd(
      (TRACEHANDLE)v10[2],
      0x25u,
      &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      a2,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}

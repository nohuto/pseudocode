/*
 * XREFs of ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1803F6188
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803F3F28 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803F6C5C (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     WPP_SF_i @ 0x1803F76CC (WPP_SF_i.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSwitcher(CTransportControlsManager *this)
{
  int v1; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 168) )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v7);
      if ( v1 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            v1);
        }
      }
      else
      {
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(*((_QWORD *)this + 1) + 64LL), v7 > 1 ? 2 : -3);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, v5, v7);
        }
      }
    }
  }
  return (unsigned int)v1;
}

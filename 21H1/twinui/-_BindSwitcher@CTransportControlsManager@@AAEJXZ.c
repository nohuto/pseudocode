/*
 * XREFs of ?_BindSwitcher@CTransportControlsManager@@AAEJXZ @ 0x103CA2BC
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_i@24 @ 0x103CB511 (_WPP_SF_i@24.c)
 */

int __thiscall CTransportControlsManager::_BindSwitcher(CTransportControlsManager *this)
{
  int v2; // esi
  int v3; // ecx
  char v5[4]; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 92) )
  {
    v3 = *((_DWORD *)this + 3);
    if ( v3 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v5);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            42,
            (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v2);
        }
      }
      else
      {
        DirectUI::Element::SetLayoutPos(
          *(DirectUI::Element **)(*((_DWORD *)this + 1) + 32),
          *(_DWORD *)v5 > 1u ? 2 : -3);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), v5[0], 0);
        }
      }
    }
  }
  return v2;
}

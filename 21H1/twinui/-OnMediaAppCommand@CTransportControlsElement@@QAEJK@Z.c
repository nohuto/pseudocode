/*
 * XREFs of ?OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z @ 0x103C4745
 * Callers:
 *     ?HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z @ 0x103C0766 (-HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z.c)
 * Callees:
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142 (-HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z.c)
 */

int __thiscall CTransportControlsElement::OnMediaAppCommand(CTransportControlsElement *this, unsigned int a2)
{
  int v3; // esi
  CTransportControlsManager *v4; // ecx

  v3 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      0xAu,
      &WPP_ae0b339446ba3fa9eec3ee8ad21997ed_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      *((_DWORD *)this + 12));
  }
  v4 = (CTransportControlsManager *)*((_DWORD *)this + 12);
  if ( v4 )
    return CTransportControlsManager::HandleMediaAppCommand(v4, a2);
  return v3;
}

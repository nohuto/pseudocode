/*
 * XREFs of ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372B54 (-TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STAT.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8 (-ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z.c)
 *     DoesMiracastDeviceStatusIndicateSuccess @ 0x103713FA (DoesMiracastDeviceStatusIndicateSuccess.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1037159C (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?InTerminalState@MiracastConnection@@AAE_NXZ @ 0x10371867 (-InTerminalState@MiracastConnection@@AAE_NXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670 (-TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z.c)
 */

char __thiscall MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(int *this, int a2, unsigned int a3)
{
  PVOID *v4; // eax
  int v5; // ecx
  int ConnectionErrorFromDeviceStatus; // eax

  if ( DoesMiracastDeviceStatusIndicateSuccess(a3) )
  {
    v4 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        22,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    v5 = this[20];
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        if ( a3 <= 1 && a2 == 2 )
        {
          if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
            WPP_SF_(24, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v4[24], (int)v4[25]);
          MiracastConnection::ChangeStateUnderLock(this, 3);
          return 1;
        }
      }
      else if ( v5 > 1 )
      {
        if ( v5 <= 3 )
        {
          if ( a3 == 2 && a2 == 3 )
          {
            if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
              WPP_SF_(25, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v4[24], (int)v4[25]);
            MiracastConnection::ChangeStateUnderLock(this, 5);
            return 1;
          }
        }
        else if ( v5 == 5 && !a2 )
        {
          if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
            WPP_SF_(26, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v4[24], (int)v4[25]);
          MiracastConnection::ChangeStateUnderLock(this, 4);
          return 1;
        }
      }
    }
    else if ( a3 == 2 && a2 == 1 )
    {
      if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_(23, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v4[24], (int)v4[25]);
      MiracastConnection::ChangeStateUnderLock(this, 1);
      return 1;
    }
  }
  else if ( !MiracastConnection::InTerminalState((MiracastConnection *)this) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        27,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
    return 1;
  }
  return 0;
}

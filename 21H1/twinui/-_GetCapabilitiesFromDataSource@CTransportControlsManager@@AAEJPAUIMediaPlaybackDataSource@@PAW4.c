/*
 * XREFs of ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AAEJPAUIMediaPlaybackDataSource@@PAW4MediaPlaybackCapabilities@@@Z @ 0x103CA597
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __thiscall CTransportControlsManager::_GetCapabilitiesFromDataSource(
        CTransportControlsManager *this,
        struct IMediaPlaybackDataSource *a2,
        enum MediaPlaybackCapabilities *a3)
{
  int v3; // esi
  _BYTE v5[4]; // [esp+10h] [ebp-30h] BYREF
  int v6; // [esp+14h] [ebp-2Ch]

  if ( !a2 )
  {
    v3 = -2147467261;
    goto LABEL_11;
  }
  v3 = (*(int (__thiscall **)(_DWORD, struct IMediaPlaybackDataSource *, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         v5);
  if ( v3 >= 0 )
  {
    if ( (v5[0] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          14,
          (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v6);
      }
      *(_DWORD *)a3 = v6;
    }
    else
    {
      v3 = -2147467259;
    }
LABEL_11:
    if ( v3 >= 0 )
      return v3;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      15,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  }
  return v3;
}

/*
 * XREFs of ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803F6420
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1803F4040 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F42B0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F434C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1803F47A4 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1803F59AC (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803F5FD0 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803F6C5C (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PEAW4MediaPlaybackCapabilities@@@Z @ 0x1803F64D8 (-_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PE.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1803F65CC (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilities(
        CTransportControlsManager *this,
        enum MediaPlaybackCapabilities *a2)
{
  struct IMediaPlaybackDataSource *v4; // rdx
  int CapabilitiesFromDataSource; // ebx
  CTransportControlsManager *v6; // rcx
  bool v8; // [rsp+30h] [rbp+8h] BYREF
  struct IMediaPlaybackDataSource *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = (struct IMediaPlaybackDataSource *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(this, v4, a2);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(this, &v9, &v8);
    if ( CapabilitiesFromDataSource >= 0 )
      CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(v6, v9, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  if ( CapabilitiesFromDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      CapabilitiesFromDataSource);
  }
  return (unsigned int)CapabilitiesFromDataSource;
}

/*
 * XREFs of ??0CEndpointManager@@QAE@PAUHWND__@@@Z @ 0x103C32D1
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ @ 0x103C0C39 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Create@?$DynamicArrayBase@PAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x103C33A0 (-Create@-$DynamicArrayBase@PAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PAVCEndpointMonitor@@@.c)
 */

CEndpointManager *__thiscall CEndpointManager::CEndpointManager(CEndpointManager *this, HWND a2)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler(this);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = a2;
  *(_DWORD *)this = &CEndpointManager::`vftable';
  *((_DWORD *)this + 2) = 1;
  if ( (int)DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(&v4) < 0 )
    *((_DWORD *)this + 3) = 0;
  else
    *((_DWORD *)this + 3) = v4;
  return this;
}

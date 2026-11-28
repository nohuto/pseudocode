/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ @ 0x103C18AE (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z @ 0x103C1A81 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z @ 0x103C242D (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 */

int __userpurge CDUINativeHwndHost::OnMessage@<eax>(
        CHardwareButtonFlyout **this@<ecx>,
        unsigned int a2@<esi>,
        unsigned int a3,
        unsigned int a4,
        struct CEndpointMonitor *a5,
        int *a6)
{
  CDUINativeHwndHost *v6; // edx
  int v7; // ebx
  CHardwareButtonFlyout *v8; // edi
  unsigned int v9; // ecx
  CTransportControlsManager *v10; // ecx
  CHardwareButtonFlyout *v11; // ecx
  int v13; // [esp+0h] [ebp-Ch]

  v6 = (CDUINativeHwndHost *)this;
  *a6 = 0;
  v7 = 1;
  v8 = this[6];
  if ( v8 )
  {
    if ( a3 == *((_DWORD *)v8 + 4) )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a2, v13) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(v8, v9, (int)a5);
        return 0;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 0x401u:
          CHardwareButtonFlyout::RespondToAudioChangeNotification(v8, a5, a4);
          break;
        case 0x405u:
        case 0x406u:
        case 0x407u:
        case 0x408u:
        case 0x409u:
        case 0x414u:
        case 0x415u:
        case 0x416u:
        case 0x417u:
        case 0x418u:
        case 0x419u:
        case 0x41Au:
        case 0x41Eu:
          v10 = *(CTransportControlsManager **)(*((_DWORD *)v8 + 11) + 48);
          if ( v10 )
          {
            CTransportControlsManager::OnMessage(v10, a3, (unsigned int)v10, (int)a5);
            v6 = (CDUINativeHwndHost *)this;
          }
          if ( a3 == 1045 || a3 == 1050 )
          {
            v11 = (CHardwareButtonFlyout *)*((_DWORD *)v6 + 6);
            if ( *((_BYTE *)v11 + 134) )
            {
              *((_BYTE *)v11 + 134) = 0;
              CHardwareButtonFlyout::StartDismissTimer(v11);
            }
          }
          return 0;
        case 0x40Au:
          CHardwareButtonFlyout::ShowFlyout(v8, 1, (unsigned int)a5);
          break;
        case 0x40Bu:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(v8);
          break;
        case 0x423u:
          CHardwareButtonFlyout::ShowFlyout(v8, 5, a4);
          return 0;
        case 0x21u:
          *a6 = 3;
          return 0;
      }
    }
  }
  return v7;
}

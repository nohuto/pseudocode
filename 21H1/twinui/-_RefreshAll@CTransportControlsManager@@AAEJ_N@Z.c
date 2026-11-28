/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C8DE7 (-RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N@Z @ 0x103CA664 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QAEJPAUIMediaPlaybackDataSource@@@Z @ 0x103CB81E (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QAEJPAUIMediaPlaybackDataSource@.c)
 */

int __thiscall CTransportControlsManager::_RefreshAll(CTransportControlsManager *this, bool a2)
{
  CSessionManagerEventHandler *v3; // ecx
  struct IMediaPlaybackDataSource **v4; // ebx
  int v5; // ecx
  int CurrentSessionDataSource; // esi
  int v7; // esi

  v3 = (CSessionManagerEventHandler *)*((_DWORD *)this + 6);
  if ( v3 )
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v3, 0);
  v4 = (struct IMediaPlaybackDataSource **)((char *)this + 20);
  v5 = *((_DWORD *)this + 5);
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v5 + 32))(
      *(_DWORD *)(*(_DWORD *)v5 + 32),
      v5,
      *((_DWORD *)this + 20),
      *((_DWORD *)this + 21));
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 21) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                               this,
                               (struct IMediaPlaybackDataSource **)this + 5,
                               (bool *)this + 92);
  if ( CurrentSessionDataSource < 0 )
    goto LABEL_12;
  if ( *((_BYTE *)this + 92) )
    goto LABEL_22;
  v7 = *((_DWORD *)this + 3);
  if ( !v7 )
  {
    CurrentSessionDataSource = -2147467261;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        16,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        3);
    }
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  CurrentSessionDataSource = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 16))(
                               *(_DWORD *)(*(_DWORD *)v7 + 16),
                               v7,
                               (char *)this + 16);
  if ( CurrentSessionDataSource >= 0 )
  {
    CurrentSessionDataSource = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                                 *((CSessionManagerEventHandler **)this + 6),
                                 *v4);
    if ( CurrentSessionDataSource >= 0 )
    {
      CurrentSessionDataSource = (*(int (__thiscall **)(_DWORD, struct IMediaPlaybackDataSource *, int, char *))(*(_DWORD *)*v4 + 28))(
                                   *(_DWORD *)(*(_DWORD *)*v4 + 28),
                                   *v4,
                                   *((_DWORD *)this + 6) != 0 ? *((_DWORD *)this + 6) + 4 : 0,
                                   (char *)this + 80);
LABEL_22:
      if ( CurrentSessionDataSource >= 0 )
      {
        CurrentSessionDataSource = CTransportControlsManager::_QueryInitialState(this, 1);
        goto LABEL_13;
      }
    }
  }
LABEL_12:
  CTransportControlsElement::SetVisible(*((CTransportControlsElement **)this + 1), 0);
LABEL_13:
  if ( CurrentSessionDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      17,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      CurrentSessionDataSource);
  }
  return CurrentSessionDataSource;
}

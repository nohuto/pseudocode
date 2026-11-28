/*
 * XREFs of ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QAEJXZ @ 0x103C88B6 (-OnNext@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B22 (-OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54 (-OnPrevious@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_GetButtonIdBucket@CTransportControlsManager@@AAEKW4MediaPlaybackCommands@@@Z @ 0x103CA4C4 (-_GetButtonIdBucket@CTransportControlsManager@@AAEKW4MediaPlaybackCommands@@@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N@Z @ 0x103CA664 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N.c)
 *     ?_GetShowReasonBucket@CTransportControlsManager@@AAEKXZ @ 0x103CAB9A (-_GetShowReasonBucket@CTransportControlsManager@@AAEKXZ.c)
 *     _WPP_SF_dldl@32 @ 0x103CB4D2 (_WPP_SF_dldl@32.c)
 */

int __thiscall CTransportControlsManager::_SendAppCommand(CTransportControlsManager *this, int a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ebx
  int v6; // edi
  int CurrentSessionDataSource; // eax
  int ButtonIdBucket; // eax
  int v9; // ecx
  int v10; // edx
  int LayoutPos; // eax
  PVOID *v12; // eax
  int v13; // eax
  char v16[7]; // [esp+10h] [ebp-38h] BYREF
  bool v17; // [esp+17h] [ebp-31h] BYREF
  struct IMediaPlaybackDataSource *v18; // [esp+18h] [ebp-30h] BYREF
  _DWORD v19[10]; // [esp+1Ch] [ebp-2Ch] BYREF

  *(_DWORD *)v16 = 0;
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v16);
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
  {
    v5 = a2;
    v6 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, a2);
  }
  else
  {
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(this, &v18, &v17);
    v5 = a2;
    v6 = CurrentSessionDataSource;
    if ( CurrentSessionDataSource >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IMediaPlaybackDataSource *, int))(*(_DWORD *)v18 + 16))(
        *(_DWORD *)(*(_DWORD *)v18 + 16),
        v18,
        a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  }
  if ( !WinSqmIsOptedIn() )
    goto LABEL_13;
  v19[1] = CTransportControlsManager::_GetShowReasonBucket(this);
  v19[0] = 1;
  ButtonIdBucket = CTransportControlsManager::_GetButtonIdBucket(v5);
  v19[5] = 0;
  v9 = *((_DWORD *)this + 1);
  v19[3] = ButtonIdBucket;
  v19[2] = v10;
  v19[4] = v10;
  v19[7] = *(_DWORD *)v16 == v10;
  v19[6] = v10;
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(v9 + 32));
  v19[8] = 1;
  v19[9] = LayoutPos != -3;
  WinSqmAddToStream(0, 10723, 5, v19);
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v13 = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(*((_DWORD *)this + 1) + 32));
    WPP_SF_dldl(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v13 != -3, v16[0], v13 != -3);
LABEL_13:
    v12 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 < 0 && v12 != &WPP_GLOBAL_Control && ((_BYTE)v12[7] & 1) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    WPP_SF_ll(0x25u, &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, *((_QWORD *)v12 + 2), v5, v6);
  return v6;
}

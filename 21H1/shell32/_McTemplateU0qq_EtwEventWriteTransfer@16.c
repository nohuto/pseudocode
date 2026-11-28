/*
 * XREFs of _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3
 * Callers:
 *     ?v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993BDE0 (-v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917 (-_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?OnAnimationStarted@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E3E0 (-OnAnimationStarted@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAU.c)
 *     ?OnCancelled@COperationStatusTile@@UAEXXZ @ 0x69B1E4A0 (-OnCancelled@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnFrameAnimated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1F1C0 (-OnFrameAnimated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTIL.c)
 *     ?OnHidden@COperationStatusTile@@UAEXXZ @ 0x69B1F1F0 (-OnHidden@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF (-_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimat.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ @ 0x69B24DC4 (-_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0qq_EtwEventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, char a3, char a4)
{
  _BYTE v5[16]; // [esp+4h] [ebp-34h] BYREF
  char *v6; // [esp+14h] [ebp-24h]
  int v7; // [esp+18h] [ebp-20h]
  int v8; // [esp+1Ch] [ebp-1Ch]
  int v9; // [esp+20h] [ebp-18h]
  char *v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  v6 = &a3;
  v10 = &a4;
  v7 = 0;
  v8 = 4;
  v9 = 0;
  v11 = 0;
  v12 = 4;
  v13 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(4, a2, 4, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}

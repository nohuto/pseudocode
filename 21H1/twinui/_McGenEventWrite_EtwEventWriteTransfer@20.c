/*
 * XREFs of _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x102B45A4
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3C90 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3D40 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAV.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z @ 0x102B7533 (-_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z.c)
 *     _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x102B8505 (_McTemplateU0zz_EtwEventWriteTransfer@16.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // esi
  int v7; // edx
  int v8; // esi

  v5 = (unsigned __int16 *)dword_10439788;
  *((_DWORD *)UserData + 1) = 0;
  if ( v5 )
  {
    *(_DWORD *)UserData = v5;
    v8 = *v5;
    v7 = 2;
  }
  else
  {
    *(_DWORD *)UserData = 0;
    v7 = 0;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v7;
  return EtwEventWriteTransfer(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 0, 0, UserDataCount, UserData);
}

/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UAGJI@Z @ 0x103252E0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ @ 0x103235DE (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __stdcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(CTouchViewPerfTrackCallback *this, unsigned int a2)
{
  int *v2; // edx
  int v3; // eax
  int *v4; // edx
  int v5; // eax
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 22) )
  {
    *((_BYTE *)this + 22) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v2 = PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 24) )
  {
    *((_BYTE *)this + 24) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v2 = PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v2 = PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)v2,
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
LABEL_11:
  if ( *((_BYTE *)this + 20) )
  {
    v3 = *((_DWORD *)this + 3);
    *((_BYTE *)this + 20) = 0;
    if ( v3 )
    {
      if ( v3 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v4 = PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)v4,
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v7);
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 4);
      if ( v5 )
      {
        if ( v5 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v4 = PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v4 = PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0;
}

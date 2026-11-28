/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UAGJI@Z @ 0x103253D0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ @ 0x103235DE (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __thiscall CTouchViewPerfTrackCallback::OnExplorerReady(void *ecx0, CTouchViewPerfTrackCallback *this, char a3)
{
  int *v3; // edx
  int v4; // eax
  int *v5; // edx
  int v6; // eax
  _BYTE v8[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_PickerReady_Info,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( *((_BYTE *)this + 23) )
  {
    *((_BYTE *)this + 23) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v3 = PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 25) )
  {
    *((_BYTE *)this + 25) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v3 = PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 27) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v3 = PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, (const EVENT_DESCRIPTOR *)v3, a3);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 21) )
  {
    v4 = *((_DWORD *)this + 3);
    *((_BYTE *)this + 21) = 0;
    if ( v4 )
    {
      if ( v4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v5 = PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, (const EVENT_DESCRIPTOR *)v5, a3);
      }
    }
    else
    {
      v6 = *((_DWORD *)this + 4);
      if ( v6 )
      {
        if ( v6 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v5 = PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v5 = PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0;
}

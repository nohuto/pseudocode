/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180321480
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x18031ED0C (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(
        CTouchViewPerfTrackCallback *this,
        unsigned int a2,
        __int64 a3)
{
  const EVENT_DESCRIPTOR *v5; // rdx
  int v6; // edx
  const EVENT_DESCRIPTOR *v7; // rdx
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_PickerReady_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v10);
  if ( *((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 27) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 29) )
  {
    *((_BYTE *)this + 29) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 31) )
  {
    *((_BYTE *)this + 31) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v5, a2);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 25) )
  {
    v6 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 25) = 0;
    if ( v6 )
    {
      if ( v6 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, a2);
      }
    }
    else
    {
      v8 = *((_DWORD *)this + 5);
      if ( v8 )
      {
        if ( v8 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}

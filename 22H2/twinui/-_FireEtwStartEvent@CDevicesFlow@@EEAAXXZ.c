/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x18037E9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180131BD4 (McTemplateU0q_EventWriteTransfer.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this, __int64 a2, __int64 a3)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 288) )
  {
    if ( *((_DWORD *)this + 12) == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
        return;
      v3 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Start, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v3 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v3, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
      }
    }
  }
}

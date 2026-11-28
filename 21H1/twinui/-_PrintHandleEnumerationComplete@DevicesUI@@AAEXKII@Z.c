/*
 * XREFs of ?_PrintHandleEnumerationComplete@DevicesUI@@AAEXKII@Z @ 0x10403F49
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UAGJKII@Z @ 0x104024A0 (-EnumerationComplete@DevicesUI@@UAGJKII@Z.c)
 * Callees:
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __thiscall DevicesUI::_PrintHandleEnumerationComplete(
        DevicesUI *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_PrintTargetsEnum_Stop,
      a4 + a3);
  if ( a4 + a3 )
    *((_BYTE *)this + 200) = 0;
}

/*
 * XREFs of _McTemplateU0t_EventWriteTransfer@12 @ 0x103129CF
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UAGJHPAPAUIWaitHandle@@@Z @ 0x1030DC00 (-OnClosing@CAppInstanceView@@UAGJHPAPAUIWaitHandle@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __thiscall McTemplateU0t_EventWriteTransfer(void *this, char a2)
{
  _BYTE v3[16]; // [esp+0h] [ebp-24h] BYREF
  char *v4; // [esp+10h] [ebp-14h]
  int v5; // [esp+14h] [ebp-10h]
  int v6; // [esp+18h] [ebp-Ch]
  int v7; // [esp+1Ch] [ebp-8h]

  v5 = 0;
  v7 = 0;
  v4 = &a2;
  v6 = 4;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_Closing_Info,
           (int)this,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v3);
}

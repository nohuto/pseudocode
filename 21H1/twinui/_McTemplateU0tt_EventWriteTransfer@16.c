/*
 * XREFs of _McTemplateU0tt_EventWriteTransfer@16 @ 0x10312A1A
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940 (-CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0tt_EventWriteTransfer(char a1, char a2)
{
  _BYTE v3[16]; // [esp+0h] [ebp-34h] BYREF
  char *v4; // [esp+10h] [ebp-24h]
  int v5; // [esp+14h] [ebp-20h]
  int v6; // [esp+18h] [ebp-1Ch]
  int v7; // [esp+1Ch] [ebp-18h]
  char *v8; // [esp+20h] [ebp-14h]
  int v9; // [esp+24h] [ebp-10h]
  int v10; // [esp+28h] [ebp-Ch]
  int v11; // [esp+2Ch] [ebp-8h]

  v4 = &a1;
  v8 = &a2;
  v5 = 0;
  v6 = 4;
  v7 = 0;
  v9 = 0;
  v10 = 4;
  v11 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_CompleteFileUpdate_Done,
           4,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v3);
}

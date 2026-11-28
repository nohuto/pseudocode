/*
 * XREFs of _McTemplateU0jqq_EventWriteTransfer@20 @ 0x102C8116
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z @ 0x102C77D0 (-EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0jqq_EventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, int a3, char a4, char a5)
{
  _BYTE v6[16]; // [esp+4h] [ebp-44h] BYREF
  int v7; // [esp+14h] [ebp-34h]
  int v8; // [esp+18h] [ebp-30h]
  int v9; // [esp+1Ch] [ebp-2Ch]
  int v10; // [esp+20h] [ebp-28h]
  char *v11; // [esp+24h] [ebp-24h]
  int v12; // [esp+28h] [ebp-20h]
  int v13; // [esp+2Ch] [ebp-1Ch]
  int v14; // [esp+30h] [ebp-18h]
  char *v15; // [esp+34h] [ebp-14h]
  int v16; // [esp+38h] [ebp-10h]
  int v17; // [esp+3Ch] [ebp-Ch]
  int v18; // [esp+40h] [ebp-8h]

  v7 = a3;
  v8 = 0;
  v11 = &a4;
  v15 = &a5;
  v13 = 4;
  v17 = 4;
  v9 = 16;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}

/*
 * XREFs of _McTemplateU0qqxz_EventWriteTransfer@28 @ 0x1020D53E
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qqxz_EventWriteTransfer(char a1, char a2, char a3, int a4, const unsigned __int16 *a5)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+4h] [ebp-54h] BYREF
  char *v9; // [esp+14h] [ebp-44h]
  int v10; // [esp+18h] [ebp-40h]
  int v11; // [esp+1Ch] [ebp-3Ch]
  int v12; // [esp+20h] [ebp-38h]
  char *v13; // [esp+24h] [ebp-34h]
  int v14; // [esp+28h] [ebp-30h]
  int v15; // [esp+2Ch] [ebp-2Ch]
  int v16; // [esp+30h] [ebp-28h]
  char *v17; // [esp+34h] [ebp-24h]
  int v18; // [esp+38h] [ebp-20h]
  int v19; // [esp+3Ch] [ebp-1Ch]
  int v20; // [esp+40h] [ebp-18h]
  const wchar_t *v21; // [esp+44h] [ebp-14h]
  int v22; // [esp+48h] [ebp-10h]
  int v23; // [esp+4Ch] [ebp-Ch]
  int v24; // [esp+50h] [ebp-8h]

  v5 = a5;
  v9 = &a1;
  v10 = 0;
  v13 = &a2;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v17 = &a3;
  v18 = 0;
  v19 = 8;
  v20 = 0;
  v11 = 4;
  v15 = 4;
  if ( a5 )
    v6 = 2 * wcslen(a5) + 2;
  else
    v6 = 10;
  if ( !a5 )
    v5 = L"NULL";
  v21 = v5;
  v23 = v6;
  v22 = 0;
  v24 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogClickEventJSONPayload,
           v6,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}

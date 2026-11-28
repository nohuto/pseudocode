/*
 * XREFs of _McTemplateU0jzz_EventWriteTransfer@20 @ 0x102C8209
 * Callers:
 *     ?StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z @ 0x102C7B40 (-StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0jzz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v6; // edx
  int v7; // esi
  const wchar_t *v8; // ecx
  __int16 v9; // ax
  int v10; // ecx
  const wchar_t *v11; // edx
  char v13[16]; // [esp+Ch] [ebp-44h] BYREF
  int v14; // [esp+1Ch] [ebp-34h]
  int v15; // [esp+20h] [ebp-30h]
  int v16; // [esp+24h] [ebp-2Ch]
  int v17; // [esp+28h] [ebp-28h]
  const wchar_t *v18; // [esp+2Ch] [ebp-24h]
  int v19; // [esp+30h] [ebp-20h]
  int v20; // [esp+34h] [ebp-1Ch]
  int v21; // [esp+38h] [ebp-18h]
  const wchar_t *v22; // [esp+3Ch] [ebp-14h]
  int v23; // [esp+40h] [ebp-10h]
  int v24; // [esp+44h] [ebp-Ch]
  int v25; // [esp+48h] [ebp-8h]

  v14 = a3;
  v15 = 0;
  v6 = a4;
  v16 = 16;
  v17 = 0;
  v7 = 10;
  if ( a4 )
  {
    v8 = a4;
    do
      v9 = *v8++;
    while ( v9 != (_WORD)v15 );
    v10 = 2 * (v8 - (a4 + 1)) + 2;
  }
  else
  {
    v10 = 10;
  }
  if ( !a4 )
    v6 = L"NULL";
  v18 = v6;
  v11 = a5;
  v19 = 0;
  v20 = v10;
  v21 = 0;
  if ( a5 )
  {
    v10 = wcslen(a5);
    v7 = 2 * v10 + 2;
  }
  else
  {
    v11 = L"NULL";
  }
  v22 = v11;
  v23 = 0;
  v24 = v7;
  v25 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v10,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}

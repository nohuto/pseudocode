/*
 * XREFs of _McTemplateU0qzqq_EventWriteTransfer@24 @ 0x101FF02D
 * Callers:
 *     _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::operator() @ 0x101F676A (_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzqq_EventWriteTransfer(char a1, const unsigned __int16 *a2, char a3, char a4)
{
  const wchar_t *v4; // edx
  int v5; // ecx
  _BYTE v7[16]; // [esp+8h] [ebp-54h] BYREF
  char *v8; // [esp+18h] [ebp-44h]
  int v9; // [esp+1Ch] [ebp-40h]
  int v10; // [esp+20h] [ebp-3Ch]
  int v11; // [esp+24h] [ebp-38h]
  const wchar_t *v12; // [esp+28h] [ebp-34h]
  int v13; // [esp+2Ch] [ebp-30h]
  int v14; // [esp+30h] [ebp-2Ch]
  int v15; // [esp+34h] [ebp-28h]
  char *v16; // [esp+38h] [ebp-24h]
  int v17; // [esp+3Ch] [ebp-20h]
  int v18; // [esp+40h] [ebp-1Ch]
  int v19; // [esp+44h] [ebp-18h]
  char *v20; // [esp+48h] [ebp-14h]
  int v21; // [esp+4Ch] [ebp-10h]
  int v22; // [esp+50h] [ebp-Ch]
  int v23; // [esp+54h] [ebp-8h]

  v4 = a2;
  v8 = &a1;
  v9 = 0;
  v11 = 0;
  v10 = 4;
  if ( a2 )
    v5 = 2 * wcslen(a2) + 2;
  else
    v5 = 10;
  if ( !a2 )
    v4 = L"NULL";
  v12 = v4;
  v16 = &a3;
  v14 = v5;
  v20 = &a4;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           v5,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}

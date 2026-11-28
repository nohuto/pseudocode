/*
 * XREFs of _McTemplateU0qzztz_EventWriteTransfer@28 @ 0x101FF8C4
 * Callers:
 *     _lambda_2e45f9bb8f94159739e58b41d142eedb_::operator() @ 0x101F59D6 (_lambda_2e45f9bb8f94159739e58b41d142eedb_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzztz_EventWriteTransfer(
        char a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v5; // edx
  int v6; // esi
  unsigned int v7; // ecx
  const wchar_t *v8; // edx
  int v9; // ecx
  const wchar_t *v10; // edx
  _BYTE v12[16]; // [esp+Ch] [ebp-64h] BYREF
  char *v13; // [esp+1Ch] [ebp-54h]
  int v14; // [esp+20h] [ebp-50h]
  int v15; // [esp+24h] [ebp-4Ch]
  int v16; // [esp+28h] [ebp-48h]
  const wchar_t *v17; // [esp+2Ch] [ebp-44h]
  int v18; // [esp+30h] [ebp-40h]
  unsigned int v19; // [esp+34h] [ebp-3Ch]
  int v20; // [esp+38h] [ebp-38h]
  const wchar_t *v21; // [esp+3Ch] [ebp-34h]
  int v22; // [esp+40h] [ebp-30h]
  int v23; // [esp+44h] [ebp-2Ch]
  int v24; // [esp+48h] [ebp-28h]
  char *v25; // [esp+4Ch] [ebp-24h]
  int v26; // [esp+50h] [ebp-20h]
  int v27; // [esp+54h] [ebp-1Ch]
  int v28; // [esp+58h] [ebp-18h]
  const wchar_t *v29; // [esp+5Ch] [ebp-14h]
  int v30; // [esp+60h] [ebp-10h]
  int v31; // [esp+64h] [ebp-Ch]
  int v32; // [esp+68h] [ebp-8h]

  v5 = a2;
  v13 = &a1;
  v14 = 0;
  v15 = 4;
  v16 = 0;
  v6 = 10;
  if ( a2 )
    v7 = 2 * wcslen(a2) + 2;
  else
    v7 = 10;
  if ( !a2 )
    v5 = L"NULL";
  v17 = v5;
  v8 = a3;
  v18 = 0;
  v19 = v7;
  v20 = 0;
  if ( a3 )
    v9 = 2 * wcslen(a3) + 2;
  else
    v9 = 10;
  if ( !a3 )
    v8 = L"NULL";
  v21 = v8;
  v10 = a5;
  v22 = 0;
  v23 = v9;
  v24 = 0;
  v25 = &a4;
  v26 = 0;
  v27 = 4;
  v28 = 0;
  if ( a5 )
  {
    v9 = wcslen(a5);
    v6 = 2 * v9 + 2;
  }
  else
  {
    v10 = L"NULL";
  }
  v29 = v10;
  v30 = 0;
  v31 = v6;
  v32 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPingEventProcessingComplete,
           v9,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}

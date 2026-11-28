/*
 * XREFs of _McTemplateU0qzzq_EventWriteTransfer@24 @ 0x101FF6D7
 * Callers:
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2 (_lambda_fe3bc93819beaee06460d10a2504a6db_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzzq_EventWriteTransfer(
        char a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v4; // edx
  int v5; // esi
  int v6; // ecx
  const wchar_t *v7; // edx
  _BYTE v9[16]; // [esp+Ch] [ebp-54h] BYREF
  char *v10; // [esp+1Ch] [ebp-44h]
  int v11; // [esp+20h] [ebp-40h]
  int v12; // [esp+24h] [ebp-3Ch]
  int v13; // [esp+28h] [ebp-38h]
  const wchar_t *v14; // [esp+2Ch] [ebp-34h]
  int v15; // [esp+30h] [ebp-30h]
  int v16; // [esp+34h] [ebp-2Ch]
  int v17; // [esp+38h] [ebp-28h]
  const wchar_t *v18; // [esp+3Ch] [ebp-24h]
  int v19; // [esp+40h] [ebp-20h]
  int v20; // [esp+44h] [ebp-1Ch]
  int v21; // [esp+48h] [ebp-18h]
  char *v22; // [esp+4Ch] [ebp-14h]
  int v23; // [esp+50h] [ebp-10h]
  int v24; // [esp+54h] [ebp-Ch]
  int v25; // [esp+58h] [ebp-8h]

  v4 = a2;
  v10 = &a1;
  v11 = 0;
  v12 = 4;
  v13 = 0;
  v5 = 10;
  if ( a2 )
    v6 = 2 * wcslen(a2) + 2;
  else
    v6 = 10;
  if ( !a2 )
    v4 = L"NULL";
  v14 = v4;
  v7 = a3;
  v15 = 0;
  v16 = v6;
  v17 = 0;
  if ( a3 )
  {
    v6 = wcslen(a3);
    v5 = 2 * v6 + 2;
  }
  else
  {
    v7 = L"NULL";
  }
  v18 = v7;
  v22 = &a4;
  v19 = 0;
  v20 = v5;
  v21 = 0;
  v23 = 0;
  v24 = 4;
  v25 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           v6,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}

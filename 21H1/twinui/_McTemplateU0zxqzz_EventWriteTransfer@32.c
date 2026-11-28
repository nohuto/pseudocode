/*
 * XREFs of _McTemplateU0zxqzz_EventWriteTransfer@32 @ 0x1021070B
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0zxqzz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4,
        int a5,
        char a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8)
{
  const wchar_t *v9; // edx
  int v10; // esi
  unsigned int v11; // ecx
  const wchar_t *v12; // edx
  int v13; // ecx
  const wchar_t *v14; // edx
  _BYTE v16[16]; // [esp+10h] [ebp-64h] BYREF
  const wchar_t *v17; // [esp+20h] [ebp-54h]
  int v18; // [esp+24h] [ebp-50h]
  unsigned int v19; // [esp+28h] [ebp-4Ch]
  int v20; // [esp+2Ch] [ebp-48h]
  char *v21; // [esp+30h] [ebp-44h]
  int v22; // [esp+34h] [ebp-40h]
  int v23; // [esp+38h] [ebp-3Ch]
  int v24; // [esp+3Ch] [ebp-38h]
  char *v25; // [esp+40h] [ebp-34h]
  int v26; // [esp+44h] [ebp-30h]
  int v27; // [esp+48h] [ebp-2Ch]
  int v28; // [esp+4Ch] [ebp-28h]
  const wchar_t *v29; // [esp+50h] [ebp-24h]
  int v30; // [esp+54h] [ebp-20h]
  int v31; // [esp+58h] [ebp-1Ch]
  int v32; // [esp+5Ch] [ebp-18h]
  const wchar_t *v33; // [esp+60h] [ebp-14h]
  int v34; // [esp+64h] [ebp-10h]
  int v35; // [esp+68h] [ebp-Ch]
  int v36; // [esp+6Ch] [ebp-8h]

  v9 = a3;
  v10 = 10;
  if ( a3 )
    v11 = 2 * wcslen(a3) + 2;
  else
    v11 = 10;
  if ( !a3 )
    v9 = L"NULL";
  v17 = v9;
  v12 = a7;
  v21 = &a4;
  v18 = 0;
  v19 = v11;
  v20 = 0;
  v22 = 0;
  v23 = 8;
  v24 = 0;
  v25 = &a6;
  v26 = 0;
  v27 = 4;
  v28 = 0;
  if ( a7 )
    v13 = 2 * wcslen(a7) + 2;
  else
    v13 = 10;
  if ( !a7 )
    v12 = L"NULL";
  v29 = v12;
  v14 = a8;
  v30 = 0;
  v31 = v13;
  v32 = 0;
  if ( a8 )
  {
    v13 = wcslen(a8);
    v10 = 2 * v13 + 2;
  }
  else
  {
    v14 = L"NULL";
  }
  v33 = v14;
  v34 = 0;
  v35 = v10;
  v36 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v13,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}

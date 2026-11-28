/*
 * XREFs of _McTemplateU0zqqzz_EventWriteTransfer@28 @ 0x103FF485
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0zqqzz_EventWriteTransfer(
        int a1,
        int a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v5; // edx
  int v6; // esi
  int v7; // ecx
  const wchar_t *v8; // edx
  int v10; // [esp+Ch] [ebp-68h] BYREF
  _BYTE v11[16]; // [esp+10h] [ebp-64h] BYREF
  const wchar_t *v12; // [esp+20h] [ebp-54h]
  int v13; // [esp+24h] [ebp-50h]
  int v14; // [esp+28h] [ebp-4Ch]
  int v15; // [esp+2Ch] [ebp-48h]
  int *v16; // [esp+30h] [ebp-44h]
  int v17; // [esp+34h] [ebp-40h]
  int v18; // [esp+38h] [ebp-3Ch]
  int v19; // [esp+3Ch] [ebp-38h]
  char *v20; // [esp+40h] [ebp-34h]
  int v21; // [esp+44h] [ebp-30h]
  int v22; // [esp+48h] [ebp-2Ch]
  int v23; // [esp+4Ch] [ebp-28h]
  const wchar_t *v24; // [esp+50h] [ebp-24h]
  int v25; // [esp+54h] [ebp-20h]
  int v26; // [esp+58h] [ebp-1Ch]
  int v27; // [esp+5Ch] [ebp-18h]
  const wchar_t *v28; // [esp+60h] [ebp-14h]
  int v29; // [esp+64h] [ebp-10h]
  int v30; // [esp+68h] [ebp-Ch]
  int v31; // [esp+6Ch] [ebp-8h]

  v5 = a4;
  v16 = &v10;
  v10 = 0;
  v12 = L"AppsFolder";
  v13 = 0;
  v14 = 22;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v20 = &a3;
  v21 = 0;
  v23 = 0;
  v18 = 4;
  v22 = 4;
  v6 = 10;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v7 = 10;
  if ( !a4 )
    v5 = L"NULL";
  v24 = v5;
  v8 = a5;
  v25 = 0;
  v26 = v7;
  v27 = 0;
  if ( a5 )
  {
    v7 = wcslen(a5);
    v6 = 2 * v7 + 2;
  }
  else
  {
    v8 = L"NULL";
  }
  v28 = v8;
  v29 = 0;
  v30 = v6;
  v31 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)TileXML_ProcessMRTResource,
           v7,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}

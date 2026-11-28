/*
 * XREFs of McTemplateU0zqqzz_EventWriteTransfer @ 0x180439118
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x180438E3C (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0zqqzz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rdx
  __int64 v8; // rax
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-31h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-21h]
  __int64 v18; // [rsp+58h] [rbp-19h]
  int *v19; // [rsp+60h] [rbp-11h]
  __int64 v20; // [rsp+68h] [rbp-9h]
  char *v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  const wchar_t *v23; // [rsp+80h] [rbp+Fh]
  int v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+8Ch] [rbp+1Bh]
  const wchar_t *v26; // [rsp+90h] [rbp+1Fh]
  int v27; // [rsp+98h] [rbp+27h]
  int v28; // [rsp+9Ch] [rbp+2Bh]

  v7 = a6;
  v17 = L"AppsFolder";
  v15 = 0;
  v19 = &v15;
  v21 = &a5;
  v8 = -1LL;
  v18 = 22LL;
  v9 = 10;
  v20 = 4LL;
  v22 = 4LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = (unsigned int)(2 * v10 + 2);
  }
  else
  {
    v11 = 10LL;
  }
  v12 = a7;
  v24 = v11;
  v25 = 0;
  if ( !a6 )
    v7 = L"NULL";
  v23 = v7;
  v13 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v9 = 2 * v8 + 2;
    v13 = a7 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  v27 = v9;
  v26 = v12;
  v28 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &TileXML_ProcessMRTResource,
           v11,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}

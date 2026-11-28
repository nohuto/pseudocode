/*
 * XREFs of _McTemplateU0jzzzq_EventWriteTransfer@28 @ 0x69CFC595
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@@Z @ 0x698D36E3 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0jzzzq_EventWriteTransfer(
        int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  const wchar_t *v5; // edx
  int v6; // esi
  unsigned int v7; // ecx
  const wchar_t *v8; // edx
  int v9; // ecx
  const wchar_t *v10; // edx
  _BYTE v12[16]; // [esp+Ch] [ebp-64h] BYREF
  int v13; // [esp+1Ch] [ebp-54h]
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
  const wchar_t *v25; // [esp+4Ch] [ebp-24h]
  int v26; // [esp+50h] [ebp-20h]
  int v27; // [esp+54h] [ebp-1Ch]
  int v28; // [esp+58h] [ebp-18h]
  char *v29; // [esp+5Ch] [ebp-14h]
  int v30; // [esp+60h] [ebp-10h]
  int v31; // [esp+64h] [ebp-Ch]
  int v32; // [esp+68h] [ebp-8h]

  v5 = a2;
  v13 = a1;
  v14 = 0;
  v15 = 16;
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
  v10 = a4;
  v22 = 0;
  v23 = v9;
  v24 = 0;
  if ( a4 )
  {
    v9 = wcslen(a4);
    v6 = 2 * v9 + 2;
  }
  else
  {
    v10 = L"NULL";
  }
  v25 = v10;
  v29 = &a5;
  v26 = 0;
  v27 = v6;
  v28 = 0;
  v30 = 0;
  v31 = 4;
  v32 = 0;
  return McGenEventWrite_EventWriteTransfer(
           v9,
           (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           v9,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}

/*
 * XREFs of _McTemplateU0jzqqzzz_EventWriteTransfer@36 @ 0x69CFB8B3
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0jzqqzzz_EventWriteTransfer(
        int a1,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  const wchar_t *v7; // edx
  int v8; // esi
  unsigned int v9; // ecx
  const wchar_t *v10; // edx
  unsigned int v11; // ecx
  const wchar_t *v12; // edx
  int v13; // ecx
  const wchar_t *v14; // edx
  _BYTE v16[16]; // [esp+Ch] [ebp-84h] BYREF
  int v17; // [esp+1Ch] [ebp-74h]
  int v18; // [esp+20h] [ebp-70h]
  int v19; // [esp+24h] [ebp-6Ch]
  int v20; // [esp+28h] [ebp-68h]
  const wchar_t *v21; // [esp+2Ch] [ebp-64h]
  int v22; // [esp+30h] [ebp-60h]
  unsigned int v23; // [esp+34h] [ebp-5Ch]
  int v24; // [esp+38h] [ebp-58h]
  char *v25; // [esp+3Ch] [ebp-54h]
  int v26; // [esp+40h] [ebp-50h]
  int v27; // [esp+44h] [ebp-4Ch]
  int v28; // [esp+48h] [ebp-48h]
  char *v29; // [esp+4Ch] [ebp-44h]
  int v30; // [esp+50h] [ebp-40h]
  int v31; // [esp+54h] [ebp-3Ch]
  int v32; // [esp+58h] [ebp-38h]
  const wchar_t *v33; // [esp+5Ch] [ebp-34h]
  int v34; // [esp+60h] [ebp-30h]
  unsigned int v35; // [esp+64h] [ebp-2Ch]
  int v36; // [esp+68h] [ebp-28h]
  const wchar_t *v37; // [esp+6Ch] [ebp-24h]
  int v38; // [esp+70h] [ebp-20h]
  int v39; // [esp+74h] [ebp-1Ch]
  int v40; // [esp+78h] [ebp-18h]
  const wchar_t *v41; // [esp+7Ch] [ebp-14h]
  int v42; // [esp+80h] [ebp-10h]
  int v43; // [esp+84h] [ebp-Ch]
  int v44; // [esp+88h] [ebp-8h]

  v7 = a2;
  v17 = a1;
  v18 = 0;
  v19 = 16;
  v20 = 0;
  v8 = 10;
  if ( a2 )
    v9 = 2 * wcslen(a2) + 2;
  else
    v9 = 10;
  if ( !a2 )
    v7 = L"NULL";
  v21 = v7;
  v10 = a5;
  v23 = v9;
  v25 = &a3;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  v28 = 0;
  v29 = &a4;
  v30 = 0;
  v32 = 0;
  v27 = 4;
  v31 = 4;
  if ( a5 )
    v11 = 2 * wcslen(a5) + 2;
  else
    v11 = 10;
  if ( !a5 )
    v10 = L"NULL";
  v33 = v10;
  v12 = a6;
  v34 = 0;
  v35 = v11;
  v36 = 0;
  if ( a6 )
    v13 = 2 * wcslen(a6) + 2;
  else
    v13 = 10;
  if ( !a6 )
    v12 = L"NULL";
  v37 = v12;
  v14 = a7;
  v38 = 0;
  v39 = v13;
  v40 = 0;
  if ( a7 )
  {
    v13 = wcslen(a7);
    v8 = 2 * v13 + 2;
  }
  else
  {
    v14 = L"NULL";
  }
  v41 = v14;
  v42 = 0;
  v43 = v8;
  v44 = 0;
  return McGenEventWrite_EventWriteTransfer(
           v13,
           (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_SyncStatusProvider_ItemSyncStatusChange,
           v13,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}

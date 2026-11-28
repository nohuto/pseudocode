/*
 * XREFs of _McTemplateU0qzqqz_EventWriteTransfer@28 @ 0x101FF0D7
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x101F8440 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@W4SEARCH_INV.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540 (-LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAP.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzqqz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const unsigned __int16 *a7)
{
  const wchar_t *v8; // edx
  int v9; // esi
  const wchar_t *v10; // ecx
  __int16 v11; // ax
  int v12; // ecx
  const wchar_t *v13; // edx
  int v14; // ecx
  char v16[16]; // [esp+Ch] [ebp-64h] BYREF
  char *v17; // [esp+1Ch] [ebp-54h]
  int v18; // [esp+20h] [ebp-50h]
  int v19; // [esp+24h] [ebp-4Ch]
  int v20; // [esp+28h] [ebp-48h]
  const wchar_t *v21; // [esp+2Ch] [ebp-44h]
  int v22; // [esp+30h] [ebp-40h]
  int v23; // [esp+34h] [ebp-3Ch]
  int v24; // [esp+38h] [ebp-38h]
  char *v25; // [esp+3Ch] [ebp-34h]
  int v26; // [esp+40h] [ebp-30h]
  int v27; // [esp+44h] [ebp-2Ch]
  int v28; // [esp+48h] [ebp-28h]
  char *v29; // [esp+4Ch] [ebp-24h]
  int v30; // [esp+50h] [ebp-20h]
  int v31; // [esp+54h] [ebp-1Ch]
  int v32; // [esp+58h] [ebp-18h]
  const wchar_t *v33; // [esp+5Ch] [ebp-14h]
  int v34; // [esp+60h] [ebp-10h]
  int v35; // [esp+64h] [ebp-Ch]
  int v36; // [esp+68h] [ebp-8h]

  v19 = 4;
  v18 = 0;
  v8 = a4;
  v17 = &a3;
  v20 = 0;
  v9 = 10;
  if ( a4 )
  {
    v10 = a4;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)v18 );
    v12 = 2 * (v10 - (a4 + 1)) + 2;
  }
  else
  {
    v12 = 10;
  }
  if ( !a4 )
    v8 = L"NULL";
  v21 = v8;
  v13 = a7;
  v23 = v12;
  v25 = &a5;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  v28 = 0;
  v29 = &a6;
  v30 = 0;
  v32 = 0;
  v14 = 4;
  v27 = 4;
  v31 = 4;
  if ( a7 )
  {
    v14 = wcslen(a7);
    v9 = 2 * v14 + 2;
  }
  else
  {
    v13 = L"NULL";
  }
  v33 = v13;
  v34 = 0;
  v35 = v9;
  v36 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v14,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}

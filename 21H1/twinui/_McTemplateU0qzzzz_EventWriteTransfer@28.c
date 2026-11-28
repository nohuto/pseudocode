/*
 * XREFs of _McTemplateU0qzzzz_EventWriteTransfer@28 @ 0x101D4217
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ @ 0x101D2F58 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzzzz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const unsigned __int16 *a7)
{
  const wchar_t *v8; // edx
  int v9; // esi
  const wchar_t *v10; // ecx
  __int16 v11; // ax
  int v12; // ecx
  const wchar_t *v13; // edx
  const wchar_t *v14; // ecx
  __int16 v15; // ax
  int v16; // ecx
  const wchar_t *v17; // edx
  const wchar_t *v18; // ecx
  __int16 v19; // ax
  int v20; // ecx
  const wchar_t *v21; // edx
  char v23[16]; // [esp+Ch] [ebp-64h] BYREF
  char *v24; // [esp+1Ch] [ebp-54h]
  int v25; // [esp+20h] [ebp-50h]
  int v26; // [esp+24h] [ebp-4Ch]
  int v27; // [esp+28h] [ebp-48h]
  const wchar_t *v28; // [esp+2Ch] [ebp-44h]
  int v29; // [esp+30h] [ebp-40h]
  int v30; // [esp+34h] [ebp-3Ch]
  int v31; // [esp+38h] [ebp-38h]
  const wchar_t *v32; // [esp+3Ch] [ebp-34h]
  int v33; // [esp+40h] [ebp-30h]
  int v34; // [esp+44h] [ebp-2Ch]
  int v35; // [esp+48h] [ebp-28h]
  const wchar_t *v36; // [esp+4Ch] [ebp-24h]
  int v37; // [esp+50h] [ebp-20h]
  int v38; // [esp+54h] [ebp-1Ch]
  int v39; // [esp+58h] [ebp-18h]
  const wchar_t *v40; // [esp+5Ch] [ebp-14h]
  int v41; // [esp+60h] [ebp-10h]
  int v42; // [esp+64h] [ebp-Ch]
  int v43; // [esp+68h] [ebp-8h]

  v26 = 4;
  v25 = 0;
  v8 = a4;
  v24 = &a3;
  v27 = 0;
  v9 = 10;
  if ( a4 )
  {
    v10 = a4;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)v25 );
    v12 = 2 * (v10 - (a4 + 1)) + 2;
  }
  else
  {
    v12 = 10;
  }
  if ( !a4 )
    v8 = L"NULL";
  v28 = v8;
  v13 = a5;
  v29 = 0;
  v30 = v12;
  v31 = 0;
  if ( a5 )
  {
    v14 = a5;
    do
      v15 = *v14++;
    while ( v15 != (_WORD)v25 );
    v16 = 2 * (v14 - (a5 + 1)) + 2;
  }
  else
  {
    v16 = 10;
  }
  if ( !a5 )
    v13 = L"NULL";
  v32 = v13;
  v17 = a6;
  v33 = 0;
  v34 = v16;
  v35 = 0;
  if ( a6 )
  {
    v18 = a6;
    do
      v19 = *v18++;
    while ( v19 != (_WORD)v25 );
    v20 = 2 * (v18 - (a6 + 1)) + 2;
  }
  else
  {
    v20 = 10;
  }
  if ( !a6 )
    v17 = L"NULL";
  v36 = v17;
  v21 = a7;
  v37 = 0;
  v38 = v20;
  v39 = 0;
  if ( a7 )
  {
    v20 = wcslen(a7);
    v9 = 2 * v20 + 2;
  }
  else
  {
    v21 = L"NULL";
  }
  v40 = v21;
  v41 = 0;
  v42 = v9;
  v43 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v20,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v23);
}

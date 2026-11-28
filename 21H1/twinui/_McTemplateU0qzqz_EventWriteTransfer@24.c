/*
 * XREFs of _McTemplateU0qzqz_EventWriteTransfer@24 @ 0x101FF2AD
 * Callers:
 *     _lambda_39ad63d5a229afdf0146145d8357455d_::operator() @ 0x101F5E2D (_lambda_39ad63d5a229afdf0146145d8357455d_--operator().c)
 *     _lambda_df497273fb7d591ec80ead6f631618d5_::operator() @ 0x101F6951 (_lambda_df497273fb7d591ec80ead6f631618d5_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzqz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const wchar_t *a4,
        char a5,
        const unsigned __int16 *a6)
{
  const wchar_t *v7; // edx
  int v8; // esi
  const wchar_t *v9; // ecx
  __int16 v10; // ax
  int v11; // ecx
  const wchar_t *v12; // edx
  char v14[16]; // [esp+Ch] [ebp-54h] BYREF
  char *v15; // [esp+1Ch] [ebp-44h]
  int v16; // [esp+20h] [ebp-40h]
  int v17; // [esp+24h] [ebp-3Ch]
  int v18; // [esp+28h] [ebp-38h]
  const wchar_t *v19; // [esp+2Ch] [ebp-34h]
  int v20; // [esp+30h] [ebp-30h]
  int v21; // [esp+34h] [ebp-2Ch]
  int v22; // [esp+38h] [ebp-28h]
  char *v23; // [esp+3Ch] [ebp-24h]
  int v24; // [esp+40h] [ebp-20h]
  int v25; // [esp+44h] [ebp-1Ch]
  int v26; // [esp+48h] [ebp-18h]
  const wchar_t *v27; // [esp+4Ch] [ebp-14h]
  int v28; // [esp+50h] [ebp-10h]
  int v29; // [esp+54h] [ebp-Ch]
  int v30; // [esp+58h] [ebp-8h]

  v17 = 4;
  v16 = 0;
  v7 = a4;
  v15 = &a3;
  v18 = 0;
  v8 = 10;
  if ( a4 )
  {
    v9 = a4;
    do
      v10 = *v9++;
    while ( v10 != (_WORD)v16 );
    v11 = 2 * (v9 - (a4 + 1)) + 2;
  }
  else
  {
    v11 = 10;
  }
  if ( !a4 )
    v7 = L"NULL";
  v19 = v7;
  v12 = a6;
  v20 = 0;
  v21 = v11;
  v22 = 0;
  v23 = &a5;
  v24 = 0;
  v25 = 4;
  v26 = 0;
  if ( a6 )
  {
    v11 = wcslen(a6);
    v8 = 2 * v11 + 2;
  }
  else
  {
    v12 = L"NULL";
  }
  v27 = v12;
  v28 = 0;
  v29 = v8;
  v30 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v11,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}

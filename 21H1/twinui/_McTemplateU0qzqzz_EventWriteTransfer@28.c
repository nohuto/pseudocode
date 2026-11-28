/*
 * XREFs of _McTemplateU0qzqzz_EventWriteTransfer@28 @ 0x101FF388
 * Callers:
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::operator() @ 0x101F5B34 (_lambda_30d8260eb96b211d683296becd4f59ad_--operator().c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator() @ 0x101F631A (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--operator().c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::operator() @ 0x101F6B8E (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzqzz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const wchar_t *a4,
        char a5,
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
  char v19[16]; // [esp+Ch] [ebp-64h] BYREF
  char *v20; // [esp+1Ch] [ebp-54h]
  int v21; // [esp+20h] [ebp-50h]
  int v22; // [esp+24h] [ebp-4Ch]
  int v23; // [esp+28h] [ebp-48h]
  const wchar_t *v24; // [esp+2Ch] [ebp-44h]
  int v25; // [esp+30h] [ebp-40h]
  int v26; // [esp+34h] [ebp-3Ch]
  int v27; // [esp+38h] [ebp-38h]
  char *v28; // [esp+3Ch] [ebp-34h]
  int v29; // [esp+40h] [ebp-30h]
  int v30; // [esp+44h] [ebp-2Ch]
  int v31; // [esp+48h] [ebp-28h]
  const wchar_t *v32; // [esp+4Ch] [ebp-24h]
  int v33; // [esp+50h] [ebp-20h]
  int v34; // [esp+54h] [ebp-1Ch]
  int v35; // [esp+58h] [ebp-18h]
  const wchar_t *v36; // [esp+5Ch] [ebp-14h]
  int v37; // [esp+60h] [ebp-10h]
  int v38; // [esp+64h] [ebp-Ch]
  int v39; // [esp+68h] [ebp-8h]

  v22 = 4;
  v21 = 0;
  v8 = a4;
  v20 = &a3;
  v23 = 0;
  v9 = 10;
  if ( a4 )
  {
    v10 = a4;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)v21 );
    v12 = 2 * (v10 - (a4 + 1)) + 2;
  }
  else
  {
    v12 = 10;
  }
  if ( !a4 )
    v8 = L"NULL";
  v24 = v8;
  v13 = a6;
  v25 = 0;
  v26 = v12;
  v27 = 0;
  v28 = &a5;
  v29 = 0;
  v30 = 4;
  v31 = 0;
  if ( a6 )
  {
    v14 = a6;
    do
      v15 = *v14++;
    while ( v15 != (_WORD)v21 );
    v16 = 2 * (v14 - (a6 + 1)) + 2;
  }
  else
  {
    v16 = 10;
  }
  if ( !a6 )
    v13 = L"NULL";
  v32 = v13;
  v17 = a7;
  v33 = 0;
  v34 = v16;
  v35 = 0;
  if ( a7 )
  {
    v16 = wcslen(a7);
    v9 = 2 * v16 + 2;
  }
  else
  {
    v17 = L"NULL";
  }
  v36 = v17;
  v37 = 0;
  v38 = v9;
  v39 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v16,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v19);
}

/*
 * XREFs of _McTemplateU0qzzz_EventWriteTransfer@24 @ 0x101FF9D9
 * Callers:
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::operator() @ 0x101F65B8 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzzz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const unsigned __int16 *a6)
{
  const wchar_t *v7; // edx
  int v8; // esi
  const wchar_t *v9; // ecx
  __int16 v10; // ax
  int v11; // ecx
  const wchar_t *v12; // edx
  const wchar_t *v13; // ecx
  __int16 v14; // ax
  int v15; // ecx
  const wchar_t *v16; // edx
  char v18[16]; // [esp+Ch] [ebp-54h] BYREF
  char *v19; // [esp+1Ch] [ebp-44h]
  int v20; // [esp+20h] [ebp-40h]
  int v21; // [esp+24h] [ebp-3Ch]
  int v22; // [esp+28h] [ebp-38h]
  const wchar_t *v23; // [esp+2Ch] [ebp-34h]
  int v24; // [esp+30h] [ebp-30h]
  int v25; // [esp+34h] [ebp-2Ch]
  int v26; // [esp+38h] [ebp-28h]
  const wchar_t *v27; // [esp+3Ch] [ebp-24h]
  int v28; // [esp+40h] [ebp-20h]
  int v29; // [esp+44h] [ebp-1Ch]
  int v30; // [esp+48h] [ebp-18h]
  const wchar_t *v31; // [esp+4Ch] [ebp-14h]
  int v32; // [esp+50h] [ebp-10h]
  int v33; // [esp+54h] [ebp-Ch]
  int v34; // [esp+58h] [ebp-8h]

  v21 = 4;
  v20 = 0;
  v7 = a4;
  v19 = &a3;
  v22 = 0;
  v8 = 10;
  if ( a4 )
  {
    v9 = a4;
    do
      v10 = *v9++;
    while ( v10 != (_WORD)v20 );
    v11 = 2 * (v9 - (a4 + 1)) + 2;
  }
  else
  {
    v11 = 10;
  }
  if ( !a4 )
    v7 = L"NULL";
  v23 = v7;
  v12 = a5;
  v24 = 0;
  v25 = v11;
  v26 = 0;
  if ( a5 )
  {
    v13 = a5;
    do
      v14 = *v13++;
    while ( v14 != (_WORD)v20 );
    v15 = 2 * (v13 - (a5 + 1)) + 2;
  }
  else
  {
    v15 = 10;
  }
  if ( !a5 )
    v12 = L"NULL";
  v27 = v12;
  v16 = a6;
  v28 = 0;
  v29 = v15;
  v30 = 0;
  if ( a6 )
  {
    v15 = wcslen(a6);
    v8 = 2 * v15 + 2;
  }
  else
  {
    v16 = L"NULL";
  }
  v31 = v16;
  v32 = 0;
  v33 = v8;
  v34 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v15,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v18);
}

/*
 * XREFs of _McTemplateU0qzqzzq_EventWriteTransfer@32 @ 0x101FF4A1
 * Callers:
 *     _lambda_43557c7327198bb24daba5fe9604142e_::operator() @ 0x101F5E67 (_lambda_43557c7327198bb24daba5fe9604142e_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzqzzq_EventWriteTransfer(
        char a1,
        const unsigned __int16 *a2,
        char a3,
        int a4,
        int a5,
        int a6)
{
  const wchar_t *v6; // edx
  int v7; // ecx
  int v9; // [esp+8h] [ebp-78h] BYREF
  _BYTE v10[16]; // [esp+Ch] [ebp-74h] BYREF
  char *v11; // [esp+1Ch] [ebp-64h]
  int v12; // [esp+20h] [ebp-60h]
  int v13; // [esp+24h] [ebp-5Ch]
  int v14; // [esp+28h] [ebp-58h]
  const wchar_t *v15; // [esp+2Ch] [ebp-54h]
  int v16; // [esp+30h] [ebp-50h]
  int v17; // [esp+34h] [ebp-4Ch]
  int v18; // [esp+38h] [ebp-48h]
  char *v19; // [esp+3Ch] [ebp-44h]
  int v20; // [esp+40h] [ebp-40h]
  int v21; // [esp+44h] [ebp-3Ch]
  int v22; // [esp+48h] [ebp-38h]
  const WCHAR *v23; // [esp+4Ch] [ebp-34h]
  int v24; // [esp+50h] [ebp-30h]
  int v25; // [esp+54h] [ebp-2Ch]
  int v26; // [esp+58h] [ebp-28h]
  const WCHAR *v27; // [esp+5Ch] [ebp-24h]
  int v28; // [esp+60h] [ebp-20h]
  int v29; // [esp+64h] [ebp-1Ch]
  int v30; // [esp+68h] [ebp-18h]
  int *v31; // [esp+6Ch] [ebp-14h]
  int v32; // [esp+70h] [ebp-10h]
  int v33; // [esp+74h] [ebp-Ch]
  int v34; // [esp+78h] [ebp-8h]

  v6 = a2;
  v11 = &a1;
  v9 = 0;
  v12 = 0;
  v14 = 0;
  v13 = 4;
  if ( a2 )
    v7 = 2 * wcslen(a2) + 2;
  else
    v7 = 10;
  if ( !a2 )
    v6 = L"NULL";
  v15 = v6;
  v19 = &a3;
  v17 = v7;
  v23 = &pszDefault;
  v27 = &pszDefault;
  v31 = &v9;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v24 = 0;
  v25 = 2;
  v26 = 0;
  v28 = 0;
  v29 = 2;
  v30 = 0;
  v32 = 0;
  v33 = 4;
  v34 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppResizeEventProcessingComplete,
           v7,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}

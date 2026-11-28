/*
 * XREFs of _McTemplateU0qzqqzzq_EventWriteTransfer@36 @ 0x101FF1C0
 * Callers:
 *     _lambda_645b53d8f48a8ba74b7080bcaff983d8_::operator() @ 0x101F6162 (_lambda_645b53d8f48a8ba74b7080bcaff983d8_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzqqzzq_EventWriteTransfer(
        char a1,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        int a5,
        int a6,
        int a7)
{
  const wchar_t *v7; // edx
  int v8; // ecx
  int v10; // [esp+8h] [ebp-88h] BYREF
  _BYTE v11[16]; // [esp+Ch] [ebp-84h] BYREF
  char *v12; // [esp+1Ch] [ebp-74h]
  int v13; // [esp+20h] [ebp-70h]
  int v14; // [esp+24h] [ebp-6Ch]
  int v15; // [esp+28h] [ebp-68h]
  const wchar_t *v16; // [esp+2Ch] [ebp-64h]
  int v17; // [esp+30h] [ebp-60h]
  int v18; // [esp+34h] [ebp-5Ch]
  int v19; // [esp+38h] [ebp-58h]
  char *v20; // [esp+3Ch] [ebp-54h]
  int v21; // [esp+40h] [ebp-50h]
  int v22; // [esp+44h] [ebp-4Ch]
  int v23; // [esp+48h] [ebp-48h]
  char *v24; // [esp+4Ch] [ebp-44h]
  int v25; // [esp+50h] [ebp-40h]
  int v26; // [esp+54h] [ebp-3Ch]
  int v27; // [esp+58h] [ebp-38h]
  const WCHAR *v28; // [esp+5Ch] [ebp-34h]
  int v29; // [esp+60h] [ebp-30h]
  int v30; // [esp+64h] [ebp-2Ch]
  int v31; // [esp+68h] [ebp-28h]
  const WCHAR *v32; // [esp+6Ch] [ebp-24h]
  int v33; // [esp+70h] [ebp-20h]
  int v34; // [esp+74h] [ebp-1Ch]
  int v35; // [esp+78h] [ebp-18h]
  int *v36; // [esp+7Ch] [ebp-14h]
  int v37; // [esp+80h] [ebp-10h]
  int v38; // [esp+84h] [ebp-Ch]
  int v39; // [esp+88h] [ebp-8h]

  v7 = a2;
  v12 = &a1;
  v10 = 0;
  v13 = 0;
  v15 = 0;
  v14 = 4;
  if ( a2 )
    v8 = 2 * wcslen(a2) + 2;
  else
    v8 = 10;
  if ( !a2 )
    v7 = L"NULL";
  v16 = v7;
  v20 = &a3;
  v18 = v8;
  v24 = &a4;
  v28 = &pszDefault;
  v32 = &pszDefault;
  v36 = &v10;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v25 = 0;
  v26 = 4;
  v27 = 0;
  v29 = 0;
  v30 = 2;
  v31 = 0;
  v33 = 0;
  v34 = 2;
  v35 = 0;
  v37 = 0;
  v38 = 4;
  v39 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogScrollEventProcessingComplete,
           v8,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}

/*
 * XREFs of _McTemplateU0qzzqzzq_EventWriteTransfer@36 @ 0x101FF7AF
 * Callers:
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026 (_lambda_53d79c9303a76f9993d986341dcbb65b_--operator().c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::operator() @ 0x101F6A52 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzzqzzq_EventWriteTransfer(
        char a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        int a5,
        int a6,
        int a7)
{
  const wchar_t *v7; // edx
  unsigned int v8; // esi
  unsigned int v9; // ecx
  const wchar_t *v10; // edx
  int v12; // [esp+Ch] [ebp-88h] BYREF
  _BYTE v13[16]; // [esp+10h] [ebp-84h] BYREF
  char *v14; // [esp+20h] [ebp-74h]
  int v15; // [esp+24h] [ebp-70h]
  int v16; // [esp+28h] [ebp-6Ch]
  int v17; // [esp+2Ch] [ebp-68h]
  const wchar_t *v18; // [esp+30h] [ebp-64h]
  int v19; // [esp+34h] [ebp-60h]
  unsigned int v20; // [esp+38h] [ebp-5Ch]
  int v21; // [esp+3Ch] [ebp-58h]
  const wchar_t *v22; // [esp+40h] [ebp-54h]
  int v23; // [esp+44h] [ebp-50h]
  unsigned int v24; // [esp+48h] [ebp-4Ch]
  int v25; // [esp+4Ch] [ebp-48h]
  char *v26; // [esp+50h] [ebp-44h]
  int v27; // [esp+54h] [ebp-40h]
  int v28; // [esp+58h] [ebp-3Ch]
  int v29; // [esp+5Ch] [ebp-38h]
  const WCHAR *v30; // [esp+60h] [ebp-34h]
  int v31; // [esp+64h] [ebp-30h]
  int v32; // [esp+68h] [ebp-2Ch]
  int v33; // [esp+6Ch] [ebp-28h]
  const WCHAR *v34; // [esp+70h] [ebp-24h]
  int v35; // [esp+74h] [ebp-20h]
  int v36; // [esp+78h] [ebp-1Ch]
  int v37; // [esp+7Ch] [ebp-18h]
  int *v38; // [esp+80h] [ebp-14h]
  int v39; // [esp+84h] [ebp-10h]
  int v40; // [esp+88h] [ebp-Ch]
  int v41; // [esp+8Ch] [ebp-8h]

  v7 = a2;
  v14 = &a1;
  v12 = 0;
  v15 = 0;
  v16 = 4;
  v17 = 0;
  v8 = 10;
  if ( a2 )
    v9 = 2 * wcslen(a2) + 2;
  else
    v9 = 10;
  if ( !a2 )
    v7 = L"NULL";
  v18 = v7;
  v10 = a3;
  v19 = 0;
  v20 = v9;
  v21 = 0;
  if ( a3 )
    v8 = 2 * wcslen(a3) + 2;
  else
    v10 = L"NULL";
  v22 = v10;
  v26 = &a4;
  v30 = &pszDefault;
  v34 = &pszDefault;
  v38 = &v12;
  v28 = 4;
  v32 = 2;
  v36 = 2;
  v40 = 4;
  v23 = 0;
  v24 = v8;
  v25 = 0;
  v27 = 0;
  v29 = 0;
  v31 = 0;
  v33 = 0;
  v35 = 0;
  v37 = 0;
  v39 = 0;
  v41 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogClickEventProcessingComplete,
           2,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}

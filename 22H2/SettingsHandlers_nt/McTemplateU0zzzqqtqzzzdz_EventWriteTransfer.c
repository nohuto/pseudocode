/*
 * XREFs of McTemplateU0zzzqqtqzzzdz_EventWriteTransfer @ 0x1800BB890
 * Callers:
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800BCD10 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AA5FC (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzqqtqzzzdz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        char a6,
        char a7,
        int a8,
        char a9,
        const WCHAR *a10,
        int a11,
        int a12,
        char a13,
        const WCHAR *a14)
{
  __int64 v14; // rcx
  int v18; // edx
  __int64 v19; // rax
  int v20; // r9d
  const WCHAR *v21; // r8
  const WCHAR *v22; // rax
  __int64 v23; // rax
  int v24; // r9d
  const WCHAR *v25; // rax
  __int64 v26; // rax
  int v27; // r9d
  const WCHAR *v28; // rax
  bool v29; // zf
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v32[16]; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-B0h]
  int v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+5Ch] [rbp-A4h]
  const WCHAR *v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+6Ch] [rbp-94h]
  const WCHAR *v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  char *v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  char *v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  int *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  char *v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  const WCHAR *v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  const WCHAR *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  const WCHAR *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  char *v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  const WCHAR *v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]

  v14 = -1LL;
  v31 = 0;
  v18 = 10;
  if ( a3 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( a3[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v20 = 10;
  }
  v34 = v20;
  v21 = L"NULL";
  v35 = 0;
  v22 = L"NULL";
  if ( a3 )
    v22 = a3;
  v33 = v22;
  if ( a4 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a4[v23] );
    v24 = 2 * v23 + 2;
  }
  else
  {
    v24 = 10;
  }
  v25 = L"NULL";
  v37 = v24;
  if ( a4 )
    v25 = a4;
  v38 = 0;
  v36 = v25;
  v41 = &a6;
  v43 = &a7;
  v45 = &v31;
  v47 = &a9;
  v39 = L"NULL";
  v40 = 10LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  v48 = 4LL;
  if ( a10 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( a10[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v27 = 10;
  }
  v50 = v27;
  v28 = L"NULL";
  v51 = 0;
  if ( a10 )
    v28 = a10;
  v52 = L"NULL";
  v49 = v28;
  v56 = &a13;
  v53 = 10LL;
  v54 = L"NULL";
  v55 = 10LL;
  v57 = 4LL;
  v29 = a14 == 0LL;
  if ( a14 )
  {
    do
      ++v14;
    while ( a14[v14] );
    v18 = 2 * v14 + 2;
    v29 = a14 == 0LL;
  }
  if ( !v29 )
    v21 = a14;
  v59 = v18;
  v58 = v21;
  v60 = 0;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_WINDOWS_PRIVACY_AUDITING_PERSONALINKINGANDTYPING_PROVIDER_Context,
           a2,
           (__int64)v21,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)v32);
}

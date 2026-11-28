/*
 * XREFs of McTemplateU0qzzzz_EventWriteTransfer @ 0x180174780
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x180173160 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzzzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  const wchar_t *v15; // rcx
  __int64 v16; // rdx
  int v17; // r9d
  const wchar_t *v18; // rcx
  bool v19; // zf
  _BYTE v21[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v22; // [rsp+40h] [rbp-21h]
  __int64 v23; // [rsp+48h] [rbp-19h]
  const wchar_t *v24; // [rsp+50h] [rbp-11h]
  int v25; // [rsp+58h] [rbp-9h]
  int v26; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v27; // [rsp+60h] [rbp-1h]
  int v28; // [rsp+68h] [rbp+7h]
  int v29; // [rsp+6Ch] [rbp+Bh]
  const wchar_t *v30; // [rsp+70h] [rbp+Fh]
  int v31; // [rsp+78h] [rbp+17h]
  int v32; // [rsp+7Ch] [rbp+1Bh]
  const wchar_t *v33; // [rsp+80h] [rbp+1Fh]
  int v34; // [rsp+88h] [rbp+27h]
  int v35; // [rsp+8Ch] [rbp+2Bh]
  int v36; // [rsp+C0h] [rbp+5Fh] BYREF

  v36 = a3;
  v23 = 4LL;
  v22 = &v36;
  v7 = -1LL;
  v9 = 10LL;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v12 = a5;
  v25 = v11;
  v26 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v24 = a4;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v28 = v14;
  v29 = 0;
  if ( !a5 )
    v12 = L"NULL";
  v27 = v12;
  v15 = a6;
  if ( a6 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a6[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  v31 = v17;
  v32 = 0;
  if ( !a6 )
    v15 = L"NULL";
  v30 = v15;
  v18 = a7;
  v19 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v9 = (unsigned int)(2 * v7 + 2);
    v19 = a7 == 0LL;
  }
  if ( v19 )
    v18 = L"NULL";
  v34 = v9;
  v33 = v18;
  v35 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v9,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v21);
}

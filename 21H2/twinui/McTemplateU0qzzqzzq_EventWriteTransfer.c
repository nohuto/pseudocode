/*
 * XREFs of McTemplateU0qzzqzzq_EventWriteTransfer @ 0x1801B0E44
 * Callers:
 *     _lambda_01c2a6f8533256429f201e29d4b703ce_::operator() @ 0x1801A3C40 (_lambda_01c2a6f8533256429f201e29d4b703ce_--operator().c)
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::operator() @ 0x1801A4A10 (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--operator().c)
 *     _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x1801A591C (_lambda_da903df956655f6d21551008be02f71b_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzzqzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  int v13; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-61h] BYREF
  int *v15; // [rsp+50h] [rbp-51h]
  __int64 v16; // [rsp+58h] [rbp-49h]
  const wchar_t *v17; // [rsp+60h] [rbp-41h]
  int v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+6Ch] [rbp-35h]
  const wchar_t *v20; // [rsp+70h] [rbp-31h]
  int v21; // [rsp+78h] [rbp-29h]
  int v22; // [rsp+7Ch] [rbp-25h]
  char *v23; // [rsp+80h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-19h]
  const char *v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  const char *v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h]
  int *v29; // [rsp+B0h] [rbp+Fh]
  __int64 v30; // [rsp+B8h] [rbp+17h]
  int v31; // [rsp+F0h] [rbp+4Fh] BYREF

  v31 = a3;
  v16 = 4LL;
  v13 = 0;
  v15 = &v31;
  v6 = -1LL;
  v7 = 10LL;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = a5;
  v18 = v9;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v17 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = (unsigned int)(2 * v6 + 2);
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v21 = v7;
  v20 = v10;
  v23 = &a6;
  v25 = &word_1804A34A3[1];
  v29 = &v13;
  v27 = &word_1804A34A3[1];
  v22 = 0;
  v24 = 4LL;
  v26 = 2LL;
  v28 = 2LL;
  v30 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventProcessingComplete,
           v7,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}

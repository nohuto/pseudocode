/*
 * XREFs of McTemplateU0qzqqzzq_EventWriteTransfer @ 0x1801B07A8
 * Callers:
 *     _lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::operator() @ 0x1801A4BE8 (_lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzqqzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  int v9; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-61h] BYREF
  int *v11; // [rsp+50h] [rbp-51h]
  __int64 v12; // [rsp+58h] [rbp-49h]
  const wchar_t *v13; // [rsp+60h] [rbp-41h]
  int v14; // [rsp+68h] [rbp-39h]
  int v15; // [rsp+6Ch] [rbp-35h]
  char *v16; // [rsp+70h] [rbp-31h]
  __int64 v17; // [rsp+78h] [rbp-29h]
  char *v18; // [rsp+80h] [rbp-21h]
  __int64 v19; // [rsp+88h] [rbp-19h]
  const char *v20; // [rsp+90h] [rbp-11h]
  __int64 v21; // [rsp+98h] [rbp-9h]
  const char *v22; // [rsp+A0h] [rbp-1h]
  __int64 v23; // [rsp+A8h] [rbp+7h]
  int *v24; // [rsp+B0h] [rbp+Fh]
  __int64 v25; // [rsp+B8h] [rbp+17h]
  int v26; // [rsp+F0h] [rbp+4Fh] BYREF

  v26 = a3;
  v12 = 4LL;
  v9 = 0;
  v11 = &v26;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v14 = v7;
  v15 = 0;
  v20 = &word_1804A34A3[1];
  if ( !a4 )
    a4 = L"NULL";
  v22 = &word_1804A34A3[1];
  v13 = a4;
  v16 = &a5;
  v17 = 4LL;
  v18 = &a6;
  v19 = 4LL;
  v24 = &v9;
  v21 = 2LL;
  v23 = 2LL;
  v25 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}

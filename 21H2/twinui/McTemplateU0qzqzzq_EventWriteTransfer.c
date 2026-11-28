/*
 * XREFs of McTemplateU0qzqzzq_EventWriteTransfer @ 0x1801B0AD0
 * Callers:
 *     _lambda_07b355532072f16e085696e27dff6fbd_::operator() @ 0x1801A3EB8 (_lambda_07b355532072f16e085696e27dff6fbd_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzqzzq_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-49h] BYREF
  int *v10; // [rsp+50h] [rbp-39h]
  __int64 v11; // [rsp+58h] [rbp-31h]
  const wchar_t *v12; // [rsp+60h] [rbp-29h]
  int v13; // [rsp+68h] [rbp-21h]
  int v14; // [rsp+6Ch] [rbp-1Dh]
  char *v15; // [rsp+70h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-11h]
  const char *v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  const char *v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  int *v21; // [rsp+A0h] [rbp+17h]
  __int64 v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+E0h] [rbp+57h] BYREF

  v23 = a3;
  v11 = 4LL;
  v8 = 0;
  v10 = &v23;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v13 = v6;
  v14 = 0;
  v17 = &word_1804A34A3[1];
  if ( !a4 )
    a4 = L"NULL";
  v19 = &word_1804A34A3[1];
  v12 = a4;
  v15 = &a5;
  v16 = 4LL;
  v21 = &v8;
  v18 = 2LL;
  v20 = 2LL;
  v22 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}

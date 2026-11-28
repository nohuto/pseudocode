/*
 * XREFs of McTemplateU0qzztz_EventWriteTransfer @ 0x1801B0F68
 * Callers:
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::operator() @ 0x1801A60F8 (_lambda_ffff5eae1ed0875094e404b233844f68_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzztz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  const wchar_t *v20; // [rsp+50h] [rbp-11h]
  int v21; // [rsp+58h] [rbp-9h]
  int v22; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+60h] [rbp-1h]
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  char *v26; // [rsp+70h] [rbp+Fh]
  __int64 v27; // [rsp+78h] [rbp+17h]
  const wchar_t *v28; // [rsp+80h] [rbp+1Fh]
  int v29; // [rsp+88h] [rbp+27h]
  int v30; // [rsp+8Ch] [rbp+2Bh]
  int v31; // [rsp+C0h] [rbp+5Fh] BYREF

  v31 = a3;
  v19 = 4LL;
  v18 = &v31;
  v7 = -1LL;
  v8 = 10LL;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v21 = v10;
  v11 = a5;
  if ( !a4 )
    a4 = L"NULL";
  v22 = 0;
  v20 = a4;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v24 = v13;
  v26 = &a6;
  v14 = a7;
  if ( !a5 )
    v11 = L"NULL";
  v25 = 0;
  v23 = v11;
  v27 = 4LL;
  v15 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v8 = (unsigned int)(2 * v7 + 2);
    v15 = a7 == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  v29 = v8;
  v28 = v14;
  v30 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogPerfPingEventProcessingComplete,
           v8,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}

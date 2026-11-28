/*
 * XREFs of McTemplateU0zqqxqqq_EventWriteTransfer @ 0x180272440
 * Callers:
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A1E8C (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18013A3A0 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqxqqq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  __int64 v9; // rax
  int v10; // ecx
  _BYTE v12[16]; // [rsp+30h] [rbp-61h] BYREF
  const wchar_t *v13; // [rsp+40h] [rbp-51h]
  int v14; // [rsp+48h] [rbp-49h]
  int v15; // [rsp+4Ch] [rbp-45h]
  int *v16; // [rsp+50h] [rbp-41h]
  __int64 v17; // [rsp+58h] [rbp-39h]
  char *v18; // [rsp+60h] [rbp-31h]
  __int64 v19; // [rsp+68h] [rbp-29h]
  char *v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  char *v22; // [rsp+80h] [rbp-11h]
  __int64 v23; // [rsp+88h] [rbp-9h]
  char *v24; // [rsp+90h] [rbp-1h]
  __int64 v25; // [rsp+98h] [rbp+7h]
  char *v26; // [rsp+A0h] [rbp+Fh]
  __int64 v27; // [rsp+A8h] [rbp+17h]
  int v28; // [rsp+E8h] [rbp+57h] BYREF

  v28 = a4;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v14 = v10;
  v15 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v17 = 4LL;
  v13 = a3;
  v16 = &v28;
  v19 = 4LL;
  v18 = &a5;
  v23 = 4LL;
  v20 = &a6;
  v21 = 8LL;
  v22 = &a7;
  v24 = &a8;
  v26 = &a9;
  v25 = 4LL;
  v27 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleEventlog_Warning,
           (__int64)a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}

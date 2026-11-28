/*
 * XREFs of McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x180274368
 * Callers:
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A1C9C (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180139AC0 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqxqqtqq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v11; // rax
  int v12; // ecx
  _BYTE v14[16]; // [rsp+30h] [rbp-91h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-81h]
  int v16; // [rsp+48h] [rbp-79h]
  int v17; // [rsp+4Ch] [rbp-75h]
  int *v18; // [rsp+50h] [rbp-71h]
  __int64 v19; // [rsp+58h] [rbp-69h]
  char *v20; // [rsp+60h] [rbp-61h]
  __int64 v21; // [rsp+68h] [rbp-59h]
  char *v22; // [rsp+70h] [rbp-51h]
  __int64 v23; // [rsp+78h] [rbp-49h]
  char *v24; // [rsp+80h] [rbp-41h]
  __int64 v25; // [rsp+88h] [rbp-39h]
  char *v26; // [rsp+90h] [rbp-31h]
  __int64 v27; // [rsp+98h] [rbp-29h]
  char *v28; // [rsp+A0h] [rbp-21h]
  __int64 v29; // [rsp+A8h] [rbp-19h]
  char *v30; // [rsp+B0h] [rbp-11h]
  __int64 v31; // [rsp+B8h] [rbp-9h]
  char *v32; // [rsp+C0h] [rbp-1h]
  __int64 v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+108h] [rbp+47h] BYREF

  v34 = a4;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v16 = v12;
  v17 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v19 = 4LL;
  v15 = a3;
  v18 = &v34;
  v21 = 4LL;
  v20 = &a5;
  v23 = 8LL;
  v22 = &a6;
  v24 = &a7;
  v26 = &a8;
  v28 = &a9;
  v30 = &a10;
  v32 = &a11;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleEventlog_Error,
           (__int64)a3,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v14);
}

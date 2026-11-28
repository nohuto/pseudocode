/*
 * XREFs of McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x1C017B3C4
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C00338C8 (IppEchoRequestSetTimeout.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  _BYTE v15[16]; // [rsp+30h] [rbp-C9h] BYREF
  int *v16; // [rsp+40h] [rbp-B9h]
  __int64 v17; // [rsp+48h] [rbp-B1h]
  char *v18; // [rsp+50h] [rbp-A9h]
  __int64 v19; // [rsp+58h] [rbp-A1h]
  char *v20; // [rsp+60h] [rbp-99h]
  __int64 v21; // [rsp+68h] [rbp-91h]
  char *v22; // [rsp+70h] [rbp-89h]
  __int64 v23; // [rsp+78h] [rbp-81h]
  char *v24; // [rsp+80h] [rbp-79h]
  __int64 v25; // [rsp+88h] [rbp-71h]
  char *v26; // [rsp+90h] [rbp-69h]
  __int64 v27; // [rsp+98h] [rbp-61h]
  char *v28; // [rsp+A0h] [rbp-59h]
  __int64 v29; // [rsp+A8h] [rbp-51h]
  int *v30; // [rsp+B0h] [rbp-49h]
  __int64 v31; // [rsp+B8h] [rbp-41h]
  __int64 v32; // [rsp+C0h] [rbp-39h]
  int v33; // [rsp+C8h] [rbp-31h]
  int v34; // [rsp+CCh] [rbp-2Dh]
  int *v35; // [rsp+D0h] [rbp-29h]
  __int64 v36; // [rsp+D8h] [rbp-21h]
  __int64 v37; // [rsp+E0h] [rbp-19h]
  int v38; // [rsp+E8h] [rbp-11h]
  int v39; // [rsp+ECh] [rbp-Dh]
  int v40; // [rsp+128h] [rbp+2Fh] BYREF

  v40 = a4;
  v17 = 4LL;
  v34 = 0;
  v16 = &v40;
  v39 = 0;
  v18 = &a5;
  v19 = 4LL;
  v20 = &a6;
  v22 = &a7;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v30 = &a11;
  v32 = a12;
  v33 = a11;
  v35 = &a13;
  v37 = a14;
  v38 = a13;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v36 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 0xCu, (PEVENT_DATA_DESCRIPTOR)v15);
}

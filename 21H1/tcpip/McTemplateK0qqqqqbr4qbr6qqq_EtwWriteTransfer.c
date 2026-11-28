/*
 * XREFs of McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer @ 0x1C01683D8
 * Callers:
 *     IppLogPacketDiscard @ 0x1C0167DC0 (IppLogPacketDiscard.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14)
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
  int *v24; // [rsp+80h] [rbp-79h]
  __int64 v25; // [rsp+88h] [rbp-71h]
  __int64 v26; // [rsp+90h] [rbp-69h]
  int v27; // [rsp+98h] [rbp-61h]
  int v28; // [rsp+9Ch] [rbp-5Dh]
  int *v29; // [rsp+A0h] [rbp-59h]
  __int64 v30; // [rsp+A8h] [rbp-51h]
  __int64 v31; // [rsp+B0h] [rbp-49h]
  int v32; // [rsp+B8h] [rbp-41h]
  int v33; // [rsp+BCh] [rbp-3Dh]
  char *v34; // [rsp+C0h] [rbp-39h]
  __int64 v35; // [rsp+C8h] [rbp-31h]
  char *v36; // [rsp+D0h] [rbp-29h]
  __int64 v37; // [rsp+D8h] [rbp-21h]
  char *v38; // [rsp+E0h] [rbp-19h]
  __int64 v39; // [rsp+E8h] [rbp-11h]
  int v40; // [rsp+128h] [rbp+2Fh] BYREF

  v40 = a4;
  v17 = 4LL;
  v28 = 0;
  v16 = &v40;
  v33 = 0;
  v18 = &a5;
  v19 = 4LL;
  v20 = &a6;
  v21 = 4LL;
  v22 = &a7;
  v24 = &a8;
  v26 = a9;
  v27 = a8;
  v29 = &a10;
  v31 = a11;
  v32 = a10;
  v34 = &a12;
  v36 = &a13;
  v38 = &a14;
  v23 = 4LL;
  v25 = 4LL;
  v30 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCPIP_NETWORK_PACKET_DROPS,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v15);
}

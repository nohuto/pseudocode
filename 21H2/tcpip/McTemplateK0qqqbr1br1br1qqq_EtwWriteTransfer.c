/*
 * XREFs of McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer @ 0x1C016743C
 * Callers:
 *     IppTraceWolContext @ 0x1C0166D68 (IppTraceWolContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  int *v16; // [rsp+50h] [rbp-79h]
  __int64 v17; // [rsp+58h] [rbp-71h]
  char *v18; // [rsp+60h] [rbp-69h]
  __int64 v19; // [rsp+68h] [rbp-61h]
  __int64 v20; // [rsp+70h] [rbp-59h]
  int v21; // [rsp+78h] [rbp-51h]
  int v22; // [rsp+7Ch] [rbp-4Dh]
  __int64 v23; // [rsp+80h] [rbp-49h]
  int v24; // [rsp+88h] [rbp-41h]
  int v25; // [rsp+8Ch] [rbp-3Dh]
  __int64 v26; // [rsp+90h] [rbp-39h]
  int v27; // [rsp+98h] [rbp-31h]
  int v28; // [rsp+9Ch] [rbp-2Dh]
  char *v29; // [rsp+A0h] [rbp-29h]
  __int64 v30; // [rsp+A8h] [rbp-21h]
  char *v31; // [rsp+B0h] [rbp-19h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  char *v33; // [rsp+C0h] [rbp-9h]
  __int64 v34; // [rsp+C8h] [rbp-1h]
  int v35; // [rsp+108h] [rbp+3Fh] BYREF

  v35 = a4;
  v15 = 4LL;
  v22 = 0;
  v14 = &v35;
  v21 = a5;
  v16 = &a5;
  v24 = a5;
  v18 = &a6;
  v20 = a7;
  v23 = a8;
  v26 = a9;
  v29 = &a10;
  v31 = &a11;
  v33 = &a12;
  v25 = 0;
  v27 = a5;
  v28 = 0;
  v17 = 4LL;
  v19 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_WOL_CONTEXT_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v13);
}

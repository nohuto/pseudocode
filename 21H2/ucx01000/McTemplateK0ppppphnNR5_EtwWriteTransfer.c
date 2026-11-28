/*
 * XREFs of McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0003A40
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C00036B0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     Etw_TransferXrbDispatch @ 0x1C0003B20 (Etw_TransferXrbDispatch.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0003360 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0ppppphnNR5_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-91h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-81h]
  __int64 v16; // [rsp+48h] [rbp-79h]
  char *v17; // [rsp+50h] [rbp-71h]
  __int64 v18; // [rsp+58h] [rbp-69h]
  char *v19; // [rsp+60h] [rbp-61h]
  __int64 v20; // [rsp+68h] [rbp-59h]
  char *v21; // [rsp+70h] [rbp-51h]
  __int64 v22; // [rsp+78h] [rbp-49h]
  char *v23; // [rsp+80h] [rbp-41h]
  __int64 v24; // [rsp+88h] [rbp-39h]
  unsigned __int16 *v25; // [rsp+90h] [rbp-31h]
  __int64 v26; // [rsp+98h] [rbp-29h]
  __int64 v27; // [rsp+A0h] [rbp-21h]
  __int64 v28; // [rsp+A8h] [rbp-19h]
  __int64 v29; // [rsp+B0h] [rbp-11h]
  unsigned int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  __int64 v32; // [rsp+F8h] [rbp+37h] BYREF

  v32 = a4;
  v16 = 8LL;
  v31 = 0;
  v15 = &v32;
  v18 = 8LL;
  v17 = &a5;
  v19 = &a6;
  v21 = &a7;
  v23 = &a8;
  v25 = &a9;
  v27 = a11;
  v29 = a13;
  v20 = 8LL;
  v22 = 8LL;
  v24 = 8LL;
  v26 = 2LL;
  v30 = 12 * a9;
  v28 = 140LL;
  return McGenEventWrite_EtwWriteTransfer(v30, a2, a3, 9u, &v14);
}

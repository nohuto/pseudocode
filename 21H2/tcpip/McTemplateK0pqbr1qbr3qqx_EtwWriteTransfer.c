/*
 * XREFs of McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer @ 0x1C00F6398
 * Callers:
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  __int64 v9; // [rsp+60h] [rbp-51h]
  int v10; // [rsp+68h] [rbp-49h]
  int v11; // [rsp+6Ch] [rbp-45h]
  va_list v12; // [rsp+70h] [rbp-41h]
  __int64 v13; // [rsp+78h] [rbp-39h]
  __int64 v14; // [rsp+80h] [rbp-31h]
  int v15; // [rsp+88h] [rbp-29h]
  int v16; // [rsp+8Ch] [rbp-25h]
  va_list v17; // [rsp+90h] [rbp-21h]
  __int64 v18; // [rsp+98h] [rbp-19h]
  va_list v19; // [rsp+A0h] [rbp-11h]
  __int64 v20; // [rsp+A8h] [rbp-9h]
  va_list v21; // [rsp+B0h] [rbp-1h]
  __int64 v22; // [rsp+B8h] [rbp+7h]
  __int64 v23; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v25; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v27; // [rsp+108h] [rbp+57h]
  __int64 v28; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+5Fh]
  __int64 v30; // [rsp+118h] [rbp+67h]
  __int64 v31; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+6Fh]
  __int64 v33; // [rsp+128h] [rbp+77h] BYREF
  va_list va4; // [rsp+128h] [rbp+77h]
  va_list va5; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  v30 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v31 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v33 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v11 = 0;
  va_copy(v5, va);
  v16 = 0;
  va_copy(v7, va1);
  v9 = v27;
  v10 = v25;
  va_copy(v12, va2);
  v14 = v30;
  v15 = v28;
  va_copy(v17, va3);
  va_copy(v19, va4);
  va_copy(v21, va5);
  v8 = 4LL;
  v13 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_CONNECTION_RUNDOWN, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v4);
}

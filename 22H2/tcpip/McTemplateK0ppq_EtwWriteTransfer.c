/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x1C011E3C0
 * Callers:
 *     RawReceiveDatagrams @ 0x1C007EC0C (RawReceiveDatagrams.c)
 *     NdkpiReceive @ 0x1C009EC30 (NdkpiReceive.c)
 *     NdkpiWrite @ 0x1C009EDC0 (NdkpiWrite.c)
 *     NdkpiSendAndInvalidate @ 0x1C009EE90 (NdkpiSendAndInvalidate.c)
 *     NdkpiSend @ 0x1C009F570 (NdkpiSend.c)
 *     IppLogPacketDiscard @ 0x1C01664C0 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C01AA180 (NdkpiBind.c)
 *     NdkpiFastRegister @ 0x1C01AB960 (NdkpiFastRegister.c)
 *     NdkpiInvalidate @ 0x1C01AC130 (NdkpiInvalidate.c)
 *     NdkpiRead @ 0x1C01AC530 (NdkpiRead.c)
 *     NdkpiSrqReceive @ 0x1C01AC9E0 (NdkpiSrqReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0ppq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v4);
}

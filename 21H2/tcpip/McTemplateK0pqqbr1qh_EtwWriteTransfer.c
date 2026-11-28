/*
 * XREFs of McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x1C011B8C8
 * Callers:
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CC00 (UdpScheduleNotificationChannelSetupRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqqbr1qh_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-51h] BYREF
  va_list v6; // [rsp+50h] [rbp-41h]
  __int64 v7; // [rsp+58h] [rbp-39h]
  int *v8; // [rsp+60h] [rbp-31h]
  __int64 v9; // [rsp+68h] [rbp-29h]
  va_list v10; // [rsp+70h] [rbp-21h]
  __int64 v11; // [rsp+78h] [rbp-19h]
  __int64 v12; // [rsp+80h] [rbp-11h]
  __int64 v13; // [rsp+88h] [rbp-9h]
  va_list v14; // [rsp+90h] [rbp-1h]
  __int64 v15; // [rsp+98h] [rbp+7h]
  va_list v16; // [rsp+A0h] [rbp+Fh]
  __int64 v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+E8h] [rbp+57h] BYREF
  va_list va; // [rsp+E8h] [rbp+57h]
  __int64 v20; // [rsp+F0h] [rbp+5Fh]
  __int64 v21; // [rsp+F8h] [rbp+67h] BYREF
  va_list va1; // [rsp+F8h] [rbp+67h]
  __int64 v23; // [rsp+100h] [rbp+6Fh]
  __int64 v24; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  va_list va3; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v7 = 8LL;
  v4 = 16;
  va_copy(v6, va);
  v13 = 16LL;
  v8 = &v4;
  v9 = 4LL;
  va_copy(v10, va1);
  v12 = v23;
  va_copy(v14, va2);
  va_copy(v16, va3);
  v11 = 4LL;
  v15 = 4LL;
  v17 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSING,
           a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}

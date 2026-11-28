/*
 * XREFs of McTemplateU0qpqq_EventWriteTransfer @ 0x1802C5018
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18006CED0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802C2FD0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG McTemplateU0qpqq_EventWriteTransfer(_DWORD a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+38h] [rbp-19h] BYREF
  int *v6; // [rsp+48h] [rbp-9h]
  __int64 v7; // [rsp+50h] [rbp-1h]
  __int64 *v8; // [rsp+58h] [rbp+7h]
  __int64 v9; // [rsp+60h] [rbp+Fh]
  va_list v10; // [rsp+68h] [rbp+17h]
  __int64 v11; // [rsp+70h] [rbp+1Fh]
  va_list v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+80h] [rbp+2Fh]
  int v14; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+C8h] [rbp+77h] BYREF
  va_list va; // [rsp+C8h] [rbp+77h]
  va_list va1; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v16 = va_arg(va1, _QWORD);
  v15 = a4;
  v14 = a3;
  v7 = 4LL;
  v6 = &v14;
  v9 = 8LL;
  v8 = &v15;
  v11 = 4LL;
  va_copy(v10, va);
  va_copy(v12, va1);
  v13 = 4LL;
  return McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v5);
}

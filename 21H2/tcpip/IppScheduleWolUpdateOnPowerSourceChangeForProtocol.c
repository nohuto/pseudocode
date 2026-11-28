/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C0153A50
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00EFEF0 (TcpipPowerSettingCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C003B75C (IppGetNextInterface.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x1C015398C (IppScheduleWolUpdateOnPowerSourceChangeForInterface.c)
 */

_QWORD *__fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  _QWORD *result; // rax
  void *v6; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextInterface(a1, v4);
    v6 = result;
    if ( !result )
      break;
    v7 = result[2];
    IppScheduleWolUpdateOnPowerSourceChangeForInterface((__int64)result, a2);
    IppDereferenceInterface(v6);
    v4 = &v7;
    a1 = v3;
  }
  return result;
}

/*
 * XREFs of InetTraceConfigData @ 0x1C010AAB0
 * Callers:
 *     TcpTlProviderIoControl @ 0x1C010ACC0 (TcpTlProviderIoControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall InetTraceConfigData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  result = qword_1C0206A80;
  if ( qword_1C0206A80 )
  {
    v7[1] = -1;
    v7[0] = a4;
    v7[3] = a6;
    v7[2] = 0x10000;
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0206A80(2833LL, v7, 16LL);
  }
  return result;
}

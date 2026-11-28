/*
 * XREFs of Endpoint_SetPriority @ 0x1C0018610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_SetPriority(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a3,
             off_1C0028A88);
  if ( *(_QWORD *)(result + 184) )
  {
    v7[0] = 12;
    v7[1] = 1;
    v7[2] = a4;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(result + 184))(a3, v7);
  }
  return result;
}

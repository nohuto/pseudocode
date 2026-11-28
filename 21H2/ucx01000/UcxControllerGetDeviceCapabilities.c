/*
 * XREFs of UcxControllerGetDeviceCapabilities @ 0x1C001AE38
 * Callers:
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall UcxControllerGetDeviceCapabilities(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v10[9]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v11; // [rsp+98h] [rbp+2Fh] BYREF

  v11 = 0LL;
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v4,
         &v8);
  if ( v5 >= 0 )
  {
    *(_QWORD *)&v9[12] = 0LL;
    *(_DWORD *)&v9[20] = 0;
    *(_QWORD *)v9 = 24LL;
    *(_DWORD *)&v9[8] = -1073741637;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v8,
      v9);
    memset(a2, 0, 0x40uLL);
    v6 = v8;
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    LOWORD(v10[0]) = 2331;
    v10[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v6,
      v10);
    v11 = 0x200000010uLL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v8,
      v4,
      &v11);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v8);
  }
  if ( v8 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}

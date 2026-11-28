/*
 * XREFs of Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001A050
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C00197D0 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C001B008 (WPP_RECORDER_SF_Dii.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_RegisterTransportCharacteristicsChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // esi
  int v11; // ecx
  unsigned int v12; // esi
  void (__fastcall *v13)(__int64, _QWORD); // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD, __int128 *); // rax
  int v17; // edx
  int v18; // r8d
  int v19; // [rsp+20h] [rbp-69h]
  __int64 *v20; // [rsp+28h] [rbp-61h]
  __int64 v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h] BYREF
  __int64 v23; // [rsp+50h] [rbp-39h]
  __int128 v24; // [rsp+58h] [rbp-31h] BYREF
  __int128 v25; // [rsp+68h] [rbp-21h]
  __int128 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+88h] [rbp-1h]
  __int128 v28; // [rsp+90h] [rbp+7h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+17h]

  v4 = a2;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !*(_QWORD *)(a1 + 264) )
  {
    v6 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 36 || a4 != 36 )
  {
LABEL_7:
    v6 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         36LL,
         &v21,
         0LL) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  v27 = 0LL;
  v25 = 0LL;
  v20 = &v22;
  v26 = *(unsigned __int64 *)(a1 + 40);
  v24 = 0LL;
  LODWORD(v24) = 56;
  *((_QWORD *)&v25 + 1) = 0x100000001LL;
  v19 = 48;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, _QWORD))(WdfFunctions_01015 + 1536))(
             WdfDriverGlobals,
             &v24,
             (unsigned int)ExDefaultNonPagedPoolType,
             0LL);
  if ( (int)result >= 0 )
  {
    v8 = v21;
    v9 = v23;
    *(_OWORD *)v23 = *(_OWORD *)v21;
    *(_OWORD *)(v9 + 16) = *(_OWORD *)(v8 + 16);
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(v8 + 32);
    *(_QWORD *)(v23 + 40) = *(_QWORD *)(v21 + 4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 120))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1232),
            v22);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    if ( v10 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 1228);
      v12 = v11 | *(_DWORD *)v21;
      if ( v12 != v11 )
      {
        v13 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
        v14 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 1228) = v12;
        v13(v14, v12);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_d(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              5u,
              1u,
              0x67u,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
        }
      }
      *(_QWORD *)(v21 + 4) = v22;
      v15 = v21;
      *(_OWORD *)(v21 + 12) = 0LL;
      *(_QWORD *)(v15 + 28) = 0LL;
      v16 = *(void (__fastcall **)(_QWORD, __int128 *))(a1 + 256);
      if ( v16 )
      {
        v16(*(_QWORD *)(a1 + 40), &v28);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_Dii(WPP_GLOBAL_Control->DeviceExtension, v17, v18, 104, v19, v28, SBYTE8(v28), v29);
        *(_DWORD *)(v21 + 12) = 1;
        *(_DWORD *)(v21 + 16) = v28;
        *(_QWORD *)(v21 + 20) = *((_QWORD *)&v28 + 1);
        *(_QWORD *)(v21 + 28) = v29;
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               v4,
               0LL,
               36LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = v10;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x66u,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          v20);
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
               WdfDriverGlobals,
               v22);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = result;
    return WPP_RECORDER_SF_d(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             2u,
             1u,
             0x65u,
             (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
             v20);
  }
  return result;
}

/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C000807C (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000D4A8 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C000D734 (UsbDevice_UnregisterCompositeDevice.c)
 *     Controller_QueryUsbCapability @ 0x1C000F21C (Controller_QueryUsbCapability.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C00113B0 (UsbDevice_RegisterCompositeDevice.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_SetFunctionData @ 0x1C001771C (UsbDevice_SetFunctionData.c)
 *     Controller_EnableForwardProgress @ 0x1C00191A0 (Controller_EnableForwardProgress.c)
 *     Controller_FreeDumpData @ 0x1C00198D8 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x1C001996C (Controller_GetDumpData.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r12
  void *v11; // rdx
  char v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // r14d
  KIRQL v16; // al
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // esi
  KIRQL v29; // al
  __int128 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  _OWORD v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  _OWORD v41[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int128 v43; // [rsp+120h] [rbp+20h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+40h]
  _OWORD v46[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v47; // [rsp+168h] [rbp+68h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C0028848)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  v11 = &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v9,
      0x32u,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a5,
      a2,
      v7,
      v8);
    v11 = &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids;
  }
  v12 = 0;
  if ( a5 == 4788235 || a5 == 4788239 || a5 == 4788243 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
    if ( *(_BYTE *)(v7 + 1008) )
    {
      v15 = *(_DWORD *)(v7 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
        if ( *(_BYTE *)(v7 + 1009) || v15 != *(_DWORD *)(v7 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v16);
        }
        else
        {
          *(_BYTE *)(v7 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v16);
          StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v11,
          1,
          51,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
      }
      v17 = 3221225486LL;
      goto LABEL_26;
    }
    v12 = 1;
  }
  if ( a5 > 0x491013 )
  {
    switch ( a5 )
    {
      case 0x49104Bu:
        v47 = 0LL;
        memset(v46, 0, sizeof(v46));
        LOWORD(v46[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v46);
        v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, *((_QWORD *)&v46[0] + 1), *(_QWORD *)(v27 + 24), a2);
        goto LABEL_13;
      case 0x49104Fu:
        v45 = 0LL;
        v43 = 0LL;
        LOWORD(v43) = 40;
        v44 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v43);
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v44,
                off_1C00288C0);
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        UsbDevice_SetFunctionData(v25, *(_QWORD *)(v26 + 24), a2);
        goto LABEL_13;
      case 0x491404u:
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v24 + 24) + 24LL),
          *(_QWORD *)(v24 + 24),
          *(_QWORD *)(v24 + 112),
          a2);
        goto LABEL_13;
      case 0x491408u:
        v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_FreeDumpData(v7, *(_QWORD *)(v23 + 24), a2);
        goto LABEL_13;
      case 0x49140Fu:
        v42 = 0LL;
        memset(v41, 0, sizeof(v41));
        LOWORD(v41[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v41);
        v18 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v18);
        goto LABEL_13;
    }
    goto LABEL_40;
  }
  switch ( a5 )
  {
    case 0x491013u:
      (*(void (__fastcall **)(__int64, __int64))(v8 + 112))(v10, a2);
      goto LABEL_13;
    case 0x490003u:
      v35 = 0LL;
      v33 = 0LL;
      LOWORD(v33) = 40;
      v34 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v33);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v34,
              off_1C00288C0);
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v21, *((_QWORD *)&v33 + 1), *(_QWORD *)(v22 + 24), a2);
      goto LABEL_13;
    case 0x490007u:
      v40 = 0LL;
      v38 = 0LL;
      LOWORD(v38) = 40;
      v39 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v38);
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v39,
              off_1C00288C0);
      UsbDevice_UnregisterCompositeDevice(v14, a2);
      goto LABEL_13;
  }
  if ( a5 != 4784139 )
  {
    if ( a5 == 4788235 )
    {
      v37 = 0LL;
      memset(v36, 0, sizeof(v36));
      LOWORD(v36[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v36);
      v19 = *((_QWORD *)&v36[0] + 1);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_1C0028A88);
      *(_DWORD *)v19 = 16;
      *(_QWORD *)(v19 + 16) = v20 + 16;
      (*(void (__fastcall **)(__int64, __int64))(v8 + 96))(v10, a2);
      goto LABEL_13;
    }
    if ( a5 == 4788239 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v8 + 104))(v10, a2);
      goto LABEL_13;
    }
LABEL_40:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        1,
        52,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        a5);
    }
    v17 = 3221225488LL;
LABEL_26:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      v17);
    goto LABEL_13;
  }
  v32 = 0LL;
  v30 = 0LL;
  LOWORD(v30) = 40;
  v31 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v30);
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v31,
          off_1C00288C0);
  UsbDevice_RemoteWakeNotificationRequest(v13, *((_QWORD *)&v30 + 1), a2);
LABEL_13:
  if ( v12 )
  {
    v28 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v28 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v29);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v29);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
  }
}

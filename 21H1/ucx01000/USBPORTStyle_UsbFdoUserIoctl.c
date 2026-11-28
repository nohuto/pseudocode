/*
 * XREFs of USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C000A7F0 (_UcxIoDeviceControl.c)
 * Callees:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000AC08 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C000AFD4 (USBPORTStyle_UserGetControllerKey.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     USBPORTStyle_MapPowerStateInformation @ 0x1C001EAA4 (USBPORTStyle_MapPowerStateInformation.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001F2CC (USBPORTStyle_UserGetBusStatistics0.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C001F538 (UsbUserIoctl_CheckAndSetParamLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTStyle_UsbFdoUserIoctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v9; // rdi
  unsigned int v10; // ebp
  int v11; // eax
  int *v12; // rbx
  unsigned int *v13; // r15
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int *v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ecx
  int *v24; // rdx
  int v25; // ecx
  __int64 v26; // rdx
  int *v27; // rax
  unsigned int v28; // ecx
  int *v30; // [rsp+80h] [rbp+18h] BYREF

  v30 = 0LL;
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0028848)
                 + 8);
  if ( a4 != a3 )
    return (unsigned int)-1073741811;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, int **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          16LL,
          &v30,
          0LL);
  v10 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0xEu,
        (__int64)&WPP_e129f6f0c0e83b9263b0268cb3b6a254_Traceguids,
        v11);
    return (unsigned int)-1073741789;
  }
  v12 = v30;
  v13 = a5;
  v14 = (unsigned int)v30[2];
  v30[1] = 0;
  v12[3] = 16;
  *v13 = 16;
  if ( v14 != a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0xFu,
        (__int64)&WPP_e129f6f0c0e83b9263b0268cb3b6a254_Traceguids,
        v14,
        a3);
    v12[1] = 4;
    return v10;
  }
  v15 = *v12;
  if ( (unsigned int)*v12 > 7 )
  {
    if ( v15 == 8 )
    {
      if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 16LL) )
        return v10;
      v27 = v30;
      v30[4] = 4;
      v27[5] = 1536;
      v27[6] = 4;
      *((_WORD *)v27 + 14) = 0;
      v12[3] = 32;
      goto LABEL_61;
    }
    if ( v15 != 10 )
    {
      if ( v15 == 268435457 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 32LL) )
          return v10;
        v12[1] = 4;
        goto LABEL_61;
      }
      if ( v15 == 536870913 )
      {
        v26 = 4LL;
      }
      else
      {
        if ( (unsigned int)(v15 - 536870917) > 2 )
        {
LABEL_51:
          v12[1] = 2;
          goto LABEL_61;
        }
        v26 = 6LL;
      }
      if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, v26) )
        return v10;
      v12[1] = 3;
      goto LABEL_61;
    }
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 4LL) )
      return v10;
  }
  else
  {
    if ( v15 == 7 )
    {
      if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 6LL) )
        return v10;
      USBPORTStyle_UserGetRootHubName(*(_QWORD *)(v9 + 344), (__int64)v12, v30 + 4, a3 - 16);
      goto LABEL_61;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 6LL) )
          return v10;
        USBPORTStyle_UserGetControllerKey(a1, (__int64)v12, v30 + 4, a3 - 16);
        goto LABEL_61;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 24LL) )
          return v10;
        v23 = v30[8];
        if ( v23 <= 0x10000 )
        {
          if ( v23 + 36 <= v12[2] )
          {
            v12[1] = 6;
            v12[3] = v23 + 40;
          }
          else
          {
            v12[1] = 7;
          }
        }
        else
        {
          v12[1] = 5;
        }
        goto LABEL_61;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 34LL) )
          return v10;
        v22 = *(_QWORD *)(v9 + 344);
        if ( *(_BYTE *)(v22 + 376) )
          USBPORTStyle_MapPowerStateInformation((__int64)(v30 + 4), v9 + 352, v22 + 264, *(_DWORD *)(v22 + 392));
        else
          v12[1] = 9;
        v12[3] = 50;
        goto LABEL_61;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 44LL) )
          return v10;
        v21 = v30;
        *((_OWORD *)v30 + 1) = 0LL;
        *((_OWORD *)v21 + 2) = 0LL;
        *((_QWORD *)v21 + 6) = 0LL;
        *(_QWORD *)(v21 + 13) = 0LL;
        v21[14] = 0;
        v21[4] = 0;
        v21[5] = 448000;
        v21[6] = 14336000;
        *(_QWORD *)(v21 + 7) = 2867200LL;
        *(_QWORD *)(v21 + 9) = 0LL;
        *(_QWORD *)(v21 + 11) = 0LL;
        v12[3] = 60;
        goto LABEL_61;
      }
      if ( v20 == 1 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 56LL) )
          return v10;
        USBPORTStyle_UserGetBusStatistics0(v9, v12, v30 + 4);
        goto LABEL_61;
      }
      goto LABEL_51;
    }
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v12, 24LL) )
      return v10;
    v24 = v30;
    if ( !*(_QWORD *)(v9 + 272) || !*(_QWORD *)(v9 + 280) || (v25 = 8, !*(_QWORD *)(v9 + 288)) )
      v25 = 0;
    v30[9] = v25;
    v24[7] = *(_DWORD *)(*(_QWORD *)(v9 + 344) + 208LL);
    v24[4] = *(_DWORD *)(v9 + 124);
    v24[5] = *(_DWORD *)(v9 + 128);
    v24[6] = *(unsigned __int16 *)(v9 + 132);
    v24[8] = *(_DWORD *)(v9 + 1144);
  }
  v12[1] = 0;
LABEL_61:
  v28 = v12[2];
  if ( v28 > v12[3] )
    v28 = v12[3];
  *v13 = v28;
  return v10;
}

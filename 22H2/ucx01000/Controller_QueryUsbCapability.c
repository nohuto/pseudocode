/*
 * XREFs of Controller_QueryUsbCapability @ 0x1C000F21C
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000DF44 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000FA6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dq @ 0x1C001629C (WPP_RECORDER_SF_dq_ea_1C001629C.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x1C001B228 (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, __int16 *a2, _WORD *a3, __int64 a4)
{
  _WORD *v4; // rdi
  __int16 *v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int16 v8; // ax
  int v9; // r9d
  __int64 v10; // r13
  unsigned __int16 v11; // r9
  int v12; // eax
  __int16 *v13; // rbx
  int *v14; // r12
  int v15; // edx
  int v16; // r9d
  int v17; // r8d
  __int64 (__fastcall *v18)(_QWORD, int *, _QWORD, _WORD *, __int16 *, __int16 *, int, int, int, int, int, int); // rax
  int v19; // eax
  int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // r8d
  __int16 *v24; // [rsp+28h] [rbp-A0h]
  int v25; // [rsp+30h] [rbp-98h]
  int v26; // [rsp+38h] [rbp-90h]
  int v27; // [rsp+40h] [rbp-88h]
  int v28; // [rsp+48h] [rbp-80h]
  int v29; // [rsp+50h] [rbp-78h]
  int v30; // [rsp+58h] [rbp-70h]

  v4 = a3;
  v5 = a2;
  v6 = a1;
  if ( a2[1] == 40 )
  {
    v8 = *a2;
    if ( *a2 != 1 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v9 = 64;
      goto LABEL_4;
    }
    v10 = *((_QWORD *)a2 + 1);
    if ( !v10 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v11 = 65;
LABEL_12:
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        v11,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        v5);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a4,
               v7);
    }
    v12 = *((_DWORD *)a2 + 8);
    v13 = a2 + 18;
    *((_DWORD *)a2 + 9) = 0;
    if ( v12 )
    {
      if ( !a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 66;
        goto LABEL_12;
      }
    }
    else if ( a3 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v11 = 67;
      goto LABEL_12;
    }
    v14 = (int *)(a2 + 8);
    if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 68;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v10 + 137) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v10 + 76)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v16 = 69;
        goto LABEL_29;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 70;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v10 + 140) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v10 + 80)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v16 = 71;
LABEL_29:
        v17 = 1;
LABEL_30:
        LOBYTE(v15) = 4;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          v17,
          v16,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          v7);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
    {
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 72;
        goto LABEL_12;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 73;
        goto LABEL_12;
      }
      goto LABEL_75;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 2 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 74;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v10 + 88)) )
        goto LABEL_75;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 75;
    }
    else if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 76;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v10 + 84)) )
        goto LABEL_75;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 77;
    }
    else
    {
      if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) != 16 )
      {
        if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10uLL) != 16
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *((unsigned __int8 *)v5 + 26);
          v29 = *((unsigned __int8 *)v5 + 25);
          v28 = *((unsigned __int8 *)v5 + 24);
          v27 = (unsigned __int16)v5[11];
          v26 = (unsigned __int16)v5[10];
          v25 = *v14;
          v24 = v5;
          WPP_RECORDER_SF_qDDDDDDDDDDD(
            WPP_GLOBAL_Control->DeviceExtension,
            *((unsigned __int8 *)v5 + 29),
            *((unsigned __int8 *)v5 + 28),
            *((unsigned __int8 *)v5 + 27));
          v4 = a3;
          v13 = v5 + 18;
          v6 = a1;
        }
        goto LABEL_75;
      }
      if ( v4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 78;
        goto LABEL_12;
      }
      if ( *((_DWORD *)v5 + 8) )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 79;
        goto LABEL_12;
      }
      if ( !Ucx_FailDueToVerifierSetting(*(_DWORD *)(v10 + 100)) )
      {
LABEL_75:
        v18 = *(__int64 (__fastcall **)(_QWORD, int *, _QWORD, _WORD *, __int16 *, __int16 *, int, int, int, int, int, int))(v6 + 56);
        if ( v18 )
        {
          v19 = v18(*(_QWORD *)(v6 + 40), v14, *((unsigned int *)v5 + 8), v4, v13, v24, v25, v26, v27, v28, v29, v30);
          v7 = v19;
          if ( v19 >= 0 )
          {
            if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
            {
              v21 = *(_DWORD *)(v10 + 92);
              LODWORD(a2) = (unsigned __int16)*v4;
              if ( v21 )
              {
                v22 = *(_DWORD *)(v10 + 104);
                if ( v22 )
                {
                  if ( v22 < (unsigned int)a2 )
                    LODWORD(a2) = (unsigned __int16)v22;
                }
                else if ( v21 == -1 )
                {
                  g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
                  LODWORD(a2) = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % (unsigned int)a2;
                  LOWORD(a2) = (_WORD)a2 + 1;
                }
                else if ( v21 < (unsigned int)a2 )
                {
                  LODWORD(a2) = (unsigned __int16)v21;
                }
                *v4 = (_WORD)a2;
              }
              LOBYTE(v8) = (_BYTE)a2;
              *(_DWORD *)(v10 + 104) = (unsigned __int16)a2;
              *(_BYTE *)(v10 + 136) = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v9 = 84;
                LOBYTE(a2) = 4;
                goto LABEL_5;
              }
            }
            else if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v10 + 137) = 1;
            }
            else if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v10 + 140) = 1;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v20) = 2;
            WPP_RECORDER_SF_qqd(
              WPP_GLOBAL_Control->DeviceExtension,
              v20,
              1,
              83,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
              (char)v5,
              v6,
              v19);
          }
        }
        else
        {
          v7 = -1073741637;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v15) = 4;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              v15,
              1,
              82,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
          }
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v16 = 80;
    }
    v17 = 9;
    goto LABEL_30;
  }
  v7 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *a2;
    v9 = 63;
LABEL_4:
    LOBYTE(a2) = 2;
LABEL_5:
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      1,
      v9,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      v8,
      (char)v5);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           v7);
}

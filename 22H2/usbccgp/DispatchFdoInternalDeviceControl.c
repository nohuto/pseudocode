/*
 * XREFs of DispatchFdoInternalDeviceControl @ 0x1C001131C
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004CD0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006630 (WPP_RECORDER_SF_qd.c)
 *     UsbcForwardIrp @ 0x1C0006710 (UsbcForwardIrp.c)
 *     ParentResetOrCyclePort @ 0x1C00116C0 (ParentResetOrCyclePort.c)
 */

__int64 __fastcall DispatchFdoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  int v3; // ecx
  unsigned int LowPart; // r8d
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 12);
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v3 != 2 && v3 != 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = v3;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x3Bu,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        a1,
        v9);
    }
LABEL_5:
    v6 = -1073741661;
LABEL_15:
    UsbcCompleteIrp(a1, v6, a2);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_DWORD *)(a1 + 4);
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x3Cu,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        a1,
        v10);
    }
    goto LABEL_5;
  }
  if ( (LowPart == 2228231 || LowPart == 2228255 || LowPart == 2232243)
    && (v7 = ParentResetOrCyclePort(a1), v6 = v7, v7 != 0x80000000) )
  {
    if ( v7 != 259 )
      goto LABEL_15;
  }
  else
  {
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  }
  return v6;
}

/*
 * XREFs of Etw_TransferXrbDispatch @ 0x1C0003B20
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0003A40 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_TransferXrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // r9
  int v7; // ecx
  void *v8; // rdx
  __int128 *v9; // r8
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  const GUID *v13; // r8
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-50h]
  __int64 v20; // [rsp+60h] [rbp-48h]
  __int128 v21; // [rsp+70h] [rbp-38h] BYREF

  v21 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v21);
  else
    v4 = -1073741275;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 v5,
                                 off_1C00288C0)
                             + 24)
                 + 40LL);
  v7 = *(unsigned __int16 *)(a2 + 2);
  if ( v7 != 9 && v7 != 55 )
  {
    v10 = v7 - 10;
    if ( v10 && (v11 = v10 - 46) != 0 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return;
        v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
        goto LABEL_8;
      }
      if ( v12 != 1 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v20 = a2 + 140;
      v13 = (const GUID *)&v21;
      v14 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
      v18 = a2;
      v16 = *(_WORD *)(a2 + 132);
      v15 = *(_QWORD *)(a2 + 24);
      if ( v4 < 0 )
        v13 = 0LL;
    }
    else
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v20 = a2 + 140;
      v13 = (const GUID *)&v21;
      v14 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
      v18 = a2;
      v16 = *(_WORD *)(a2 + 132);
      v15 = *(_QWORD *)(a2 + 24);
      if ( v4 < 0 )
        v13 = 0LL;
    }
    McTemplateK0ppppphnNR5_EtwWriteTransfer(0LL, v14, v13, v6, v5, v15, a1, a2, v16, v17, v18, v19, v20);
    return;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
LABEL_8:
  v9 = &v21;
  if ( v4 < 0 )
    v9 = 0LL;
  McTemplateK0pppppn_EtwWriteTransfer(0LL, (__int64)v8, (__int64)v9, v6, v5, *(_QWORD *)(a2 + 24), a1, a2, 128, a2);
}

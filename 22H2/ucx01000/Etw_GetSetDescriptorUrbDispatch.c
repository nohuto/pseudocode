/*
 * XREFs of Etw_GetSetDescriptorUrbDispatch @ 0x1C0004B48
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C00048E0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_GetSetDescriptorUrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // rcx
  void *v8; // rdx
  __int128 *v9; // r8
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v10);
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
    v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 12;
    if ( *(_WORD *)(a2 + 2) == 12 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_DEVICE;
    }
    else
    {
      v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 36;
      if ( *(_WORD *)(a2 + 2) == 36 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return;
        v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_ENDPOINT;
      }
      else
      {
        v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 37;
        if ( *(_WORD *)(a2 + 2) == 37 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_ENDPOINT;
        }
        else
        {
          v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 40;
          if ( *(_WORD *)(a2 + 2) == 40 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              return;
            v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_INTERFACE;
          }
          else if ( *(_WORD *)(a2 + 2) == 41 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              return;
            v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_INTERFACE;
          }
          else
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              return;
            v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_DEVICE;
          }
        }
      }
    }
    v9 = &v10;
    if ( v4 < 0 )
      v9 = 0LL;
    McTemplateK0pppppn_EtwWriteTransfer(
      v7,
      (__int64)v8,
      (__int64)v9,
      v6,
      v5,
      *(_QWORD *)(a2 + 24),
      a1,
      a2,
      136,
      a2,
      v10);
  }
}

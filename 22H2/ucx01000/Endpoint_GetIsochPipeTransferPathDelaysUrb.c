/*
 * XREFs of Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0017EBC
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_GetIsochPipeTransferPathDelaysUrb(__int64 a1, __int64 a2, _IRP *a3)
{
  int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, __int64 *); // rax
  int v7; // edx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x1Cu,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a1 + 16);
    v5 = -1073741811;
    goto LABEL_14;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 176);
  if ( v6 )
  {
    v5 = v6(*(_QWORD *)(a1 + 8), &v9);
    if ( v5 >= 0 )
      *(_QWORD *)(a2 + 112) = v9;
  }
  else
  {
    v5 = -1073741637;
  }
  switch ( v5 )
  {
    case -1073741810:
      v7 = -1073713152;
      break;
    case -1073741670:
      v7 = -1073737728;
      break;
    case -1073741637:
      v7 = -1073738240;
      break;
    case -1073741536:
      v7 = -1073676288;
      break;
    default:
      if ( v5 )
      {
LABEL_14:
        v7 = -2147482880;
        break;
      }
      v7 = 0;
      break;
  }
  if ( (_FILE_OBJECT *)(a2 + 80) == a3->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a2 + 12) = -1412628480;
  *(_DWORD *)(a2 + 84) = v7;
  a3->IoStatus.Information = 0LL;
  a3->IoStatus.Status = v5;
  IofCompleteRequest(a3, 0);
  return (unsigned int)v5;
}

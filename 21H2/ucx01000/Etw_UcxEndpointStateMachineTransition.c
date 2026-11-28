/*
 * XREFs of Etw_UcxEndpointStateMachineTransition @ 0x1C00042C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0003E40 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointStateMachineTransition(const GUID *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  NTSTATUS result; // eax

  result = LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink);
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq_EtwWriteTransfer(
             (__int64)a1,
             &UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
             a1,
             a2,
             a3 - 272,
             a4,
             a5);
  return result;
}

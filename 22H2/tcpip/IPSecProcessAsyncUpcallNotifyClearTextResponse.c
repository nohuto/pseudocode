/*
 * XREFs of IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C024EF90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014AA70 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C024EE58 (IPSecDerefOutstandingUpcall.c)
 */

unsigned __int64 __fastcall IPSecProcessAsyncUpcallNotifyClearTextResponse(void *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverProcessClearTextResponse(engineHandle, a1);
  if ( v1 )
    WfpReportSysErrorAsNtStatus(v2, (int)"IPsecDriverProcessClearTextResponse", v1);
  IPSecDerefOutstandingUpcall();
  return WfpFreeToNPagedLookAsideList(&stru_1C020AA40, &v4);
}

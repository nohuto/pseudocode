/*
 * XREFs of PciDiagWnfCallback @ 0x1C0062B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDiagWnfCallback(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 == WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED || *a2 == WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED )
  {
    _m_prefetchw(&WPP_MAIN_CB.Dpc.ProcessorHistory);
    if ( !_InterlockedOr((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.ProcessorHistory, 0x80000001) )
      ExQueueWorkItem((PWORK_QUEUE_ITEM)&WPP_MAIN_CB.Dpc.DeferredRoutine, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}

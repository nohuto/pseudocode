/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01B1A30
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01B194C (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}

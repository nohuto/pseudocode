/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01B18C0
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01B17D0 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}

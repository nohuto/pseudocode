/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MAEJPAUIProfferService@@@Z @ 0x102A9BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CInputHostLayout::v_ShutdownServices(PTP_WORK *this, struct IProfferService *a2)
{
  CloseThreadpoolWork(this[36]);
  return 0;
}

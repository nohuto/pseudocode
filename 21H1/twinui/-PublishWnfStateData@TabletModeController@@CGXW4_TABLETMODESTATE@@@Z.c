/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CGXW4_TABLETMODESTATE@@@Z @ 0x10106A95
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __thiscall TabletModeController::PublishWnfStateData(void *this)
{
  BOOL Buffer; // [esp+0h] [ebp-4h] BYREF

  Buffer = this != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0, &Buffer, 4u, 0);
}

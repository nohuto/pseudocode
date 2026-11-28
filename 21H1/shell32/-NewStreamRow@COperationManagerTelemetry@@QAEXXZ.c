/*
 * XREFs of ?NewStreamRow@COperationManagerTelemetry@@QAEXXZ @ 0x69B1E283
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ @ 0x69B2111C (-SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationManagerTelemetry::NewStreamRow(COperationManagerTelemetry *this)
{
  *((_DWORD *)this + 1) = 2;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  QueryUnbiasedInterruptTime((PULONGLONG)this + 5);
}

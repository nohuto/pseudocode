/*
 * XREFs of ?NotifyTileCancel@COperationStatusService@@UAEXXZ @ 0x69B1E2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileCancel(COperationStatusService *this)
{
  if ( !*((_DWORD *)this + 28) )
    *((_DWORD *)this + 28) = 1;
}

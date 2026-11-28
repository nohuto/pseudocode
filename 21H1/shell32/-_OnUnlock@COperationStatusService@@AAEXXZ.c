/*
 * XREFs of ?_OnUnlock@COperationStatusService@@AAEXXZ @ 0x69B284F5
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 */

void __thiscall COperationStatusService::_OnUnlock(COperationStatusService *this)
{
  if ( *((_BYTE *)this + 248) )
  {
    COperationStatusService::FlashOperationManagerWindow(
      (COperationStatusService *)((char *)this + 24),
      *((_DWORD *)this + 61),
      1);
    *((_BYTE *)this + 248) = 0;
  }
}

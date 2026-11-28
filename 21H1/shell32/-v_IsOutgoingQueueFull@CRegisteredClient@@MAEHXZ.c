/*
 * XREFs of ?v_IsOutgoingQueueFull@CRegisteredClient@@MAEHXZ @ 0x6993D990
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CRegisteredClient::v_IsOutgoingQueueFull(CRegisteredClient *this)
{
  return *((_DWORD *)this + 17) > 0xAu;
}

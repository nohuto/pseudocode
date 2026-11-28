/*
 * XREFs of ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x1800B86D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_IsOutgoingQueueFull(CRegisteredClient *this)
{
  return *((_DWORD *)this + 25) > 0xAu;
}

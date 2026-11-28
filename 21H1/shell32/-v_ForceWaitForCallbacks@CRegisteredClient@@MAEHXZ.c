/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MAEHXZ @ 0x6993D9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 15) >> 13) & 1;
}

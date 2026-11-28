/*
 * XREFs of ?Release@CCopyHook@@W7EAAKXZ @ 0x180153250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCopyHook::Release(__int64 a1)
{
  return CCopyHook::Release((CCopyHook *)(a1 - 8));
}

/*
 * XREFs of UnregisterApplicationRestart @ 0x1800E03D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  return WerpRegisterRestart(0LL, 0);
}

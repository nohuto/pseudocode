/*
 * XREFs of UnregisterApplicationRestart @ 0x1800DFF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  return WerpRegisterRestart(0LL, 0);
}

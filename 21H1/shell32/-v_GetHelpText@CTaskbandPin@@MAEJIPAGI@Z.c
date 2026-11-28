/*
 * XREFs of ?v_GetHelpText@CTaskbandPin@@MAEJIPAGI@Z @ 0x69BA0A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CTaskbandPin::v_GetHelpText(CTaskbandPin *this, unsigned int a2, LPWSTR lpBuffer, int cchBufferMax)
{
  return LoadStringW(g_hinst, a2 + 5388, lpBuffer, cchBufferMax);
}

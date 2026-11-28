/*
 * XREFs of ?v_GetHelpText@CStartMenuPin@@MAEJIPAGI@Z @ 0x69B2F1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CStartMenuPin::v_GetHelpText(CStartMenuPin *this, unsigned int a2, LPWSTR lpBuffer, int cchBufferMax)
{
  return LoadStringW(g_hinst, a2 + 5384, lpBuffer, cchBufferMax);
}

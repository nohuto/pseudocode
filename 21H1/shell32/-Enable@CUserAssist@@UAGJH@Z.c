/*
 * XREFs of ?Enable@CUserAssist@@UAGJH@Z @ 0x69C96B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserAssist::Enable(CUserAssist *this, int a2)
{
  g_fNoUA = a2 == 0;
  return 0;
}

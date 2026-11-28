/*
 * XREFs of ?ContextSensitiveHelp@CMenuBand@@WCM@AGJH@Z @ 0x699B4F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::ContextSensitiveHelp(int a1, int a2)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::Clone(a1 - 44, a2);
}

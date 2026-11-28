/*
 * XREFs of ?ContextSensitiveHelp@CShellFolderViewOC@@W3AGJH@Z @ 0x699AB9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderViewOC::ContextSensitiveHelp(int a1, int a2)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::Clone(a1 - 4, a2);
}

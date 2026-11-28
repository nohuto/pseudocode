/*
 * XREFs of _SHEvaluateSystemCommandTemplate@16 @ 0x699601D0
 * Callers:
 *     <none>
 * Callees:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions(
           (unsigned __int16 *)pszCmdTemplate,
           (int)ppszApplication,
           (int)ppszCommandLine,
           (int)ppszParameters);
}

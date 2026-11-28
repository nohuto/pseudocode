/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x18005A140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return sub_180094EA0(
           (_DWORD)pszCmdTemplate,
           0,
           (_DWORD)ppszApplication,
           (_DWORD)ppszCommandLine,
           (__int64)ppszParameters);
}

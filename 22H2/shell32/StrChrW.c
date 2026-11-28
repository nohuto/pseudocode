/*
 * XREFs of StrChrW @ 0x180116C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrW(pszStart, wMatch);
}

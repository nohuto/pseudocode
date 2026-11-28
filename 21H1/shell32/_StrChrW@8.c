/*
 * XREFs of _StrChrW@8 @ 0x6997D7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp__StrChrW@8(pszStart, wMatch);
}

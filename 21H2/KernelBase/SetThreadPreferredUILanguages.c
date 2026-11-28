/*
 * XREFs of SetThreadPreferredUILanguages @ 0x1800112B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetThreadPreferredUILanguages(DWORD dwFlags, PCZZWSTR pwszLanguagesBuffer, PULONG pulNumLanguages)
{
  return SetThreadPreferredUILanguages2(dwFlags, pwszLanguagesBuffer, pulNumLanguages, 0LL);
}

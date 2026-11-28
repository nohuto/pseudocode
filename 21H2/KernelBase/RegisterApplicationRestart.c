/*
 * XREFs of RegisterApplicationRestart @ 0x180080FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  if ( !pwzCommandline )
    pwzCommandline = &word_1801E9634;
  return WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
}

/*
 * XREFs of RegisterApplicationRestart @ 0x180080FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  if ( !pwzCommandline )
    pwzCommandline = &word_1801E8324;
  return WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
}

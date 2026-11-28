/*
 * XREFs of mmioOpenW @ 0x180131C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMMIO __stdcall mmioOpenW(LPWSTR pszFileName, LPMMIOINFO pmmioinfo, DWORD fdwOpen)
{
  if ( pmmioinfo )
    pmmioinfo->wErrorRet = 272;
  return 0LL;
}

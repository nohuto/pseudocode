/*
 * XREFs of ?_RestoreTruncatedCplString@@YGPAGPAUHINSTANCE__@@HPAG1H@Z @ 0x69C0E175
 * Callers:
 *     ?_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5EA8 (-_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 * Callees:
 *     <none>
 */

LPWSTR __userpurge _RestoreTruncatedCplString@<eax>(
        UINT a1@<edx>,
        HINSTANCE a2@<ecx>,
        const unsigned __int16 *pszStr1,
        LPWSTR lpBuffer,
        unsigned __int16 *cchBufferMax,
        unsigned __int16 *a6,
        int a7)
{
  const unsigned __int16 *v7; // edi
  int v8; // kr00_4

  v7 = pszStr1;
  v8 = wcslen(pszStr1);
  LoadStringW(a2, a1, lpBuffer, (int)cchBufferMax);
  if ( !StrCmpNCW(pszStr1, lpBuffer, v8) )
    return lpBuffer;
  return (LPWSTR)v7;
}

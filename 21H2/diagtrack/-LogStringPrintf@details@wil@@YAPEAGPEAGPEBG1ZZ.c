/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180120348
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1802484E0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     StringValidateDestW @ 0x1801203C4 (StringValidateDestW.c)
 *     StringVPrintfWorkerW_0 @ 0x1801203E4 (StringVPrintfWorkerW_0.c)
 */

unsigned __int16 *wil::details::LogStringPrintf(
        const wchar_t *pszDest,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  wchar_t *v5; // rbx
  size_t *v6; // r8
  va_list argList; // r9
  size_t v8; // r10
  __int64 v10; // rax

  v5 = (wchar_t *)pszDest;
  if ( StringValidateDestW(pszDest, a2 - pszDest, (const size_t)a3) < 0 )
  {
    if ( v8 )
      *v5 = 0;
  }
  else
  {
    StringVPrintfWorkerW_0(v5, v8, v6, (STRSAFE_LPCWSTR)v6, argList);
  }
  if ( a2 != v5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v5[v10] );
    v5 += v10;
  }
  return v5;
}

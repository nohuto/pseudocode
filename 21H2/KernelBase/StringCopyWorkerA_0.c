/*
 * XREFs of StringCopyWorkerA_0 @ 0x180087D20
 * Callers:
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180087C6C (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800FB3E8 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800FB474 (-StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA_0(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  size_t v5; // r11
  STRSAFE_LPSTR v6; // r10
  signed __int64 v8; // r9
  char v9; // cl
  STRSAFE_LPSTR v10; // rcx
  HRESULT result; // eax
  size_t v12; // rcx

  v5 = 0LL;
  v6 = pszDest;
  if ( cchDest )
  {
    v8 = pszSrc - pszDest;
    do
    {
      if ( !cchToCopy )
        break;
      v9 = v6[v8];
      if ( !v9 )
        break;
      *v6 = v9;
      --cchToCopy;
      ++v6;
      ++v5;
      --cchDest;
    }
    while ( cchDest );
  }
  v10 = v6 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest )
    v10 = v6;
  *v10 = 0;
  if ( pcchNewDestLength )
  {
    v12 = v5 - 1;
    if ( cchDest )
      v12 = v5;
    *pcchNewDestLength = v12;
  }
  return result;
}

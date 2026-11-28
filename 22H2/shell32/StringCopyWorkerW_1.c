/*
 * XREFs of StringCopyWorkerW_1 @ 0x1801D8430
 * Callers:
 *     SheChangeDirExW @ 0x1801D7A80 (SheChangeDirExW.c)
 *     StringCchCatW @ 0x1801D839C (StringCchCatW.c)
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1802CF778 (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802CF7D8 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180579524 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1805795A4 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_1(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest )
  {
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !cchToCopy )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( !v8 )
        break;
      *v5 = v8;
      --cchToCopy;
      ++v5;
      --cchDest;
    }
    while ( cchDest );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest )
    v9 = v5;
  *v9 = 0;
  return result;
}

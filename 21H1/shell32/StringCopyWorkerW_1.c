/*
 * XREFs of StringCopyWorkerW_1 @ 0x6996E5F9
 * Callers:
 *     ?StringCchCatNW@@YGJPAGIPBGI@Z @ 0x6996E597 (-StringCchCatNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCbCopyNW@@YGJPAGIPBGI@Z @ 0x69AD8064 (-StringCbCopyNW@@YGJPAGIPBGI@Z.c)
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
  int v5; // edx
  _WORD *v6; // ecx
  int v7; // esi
  int v8; // eax
  __int16 v9; // di

  if ( !v5 )
    goto LABEL_8;
  v7 = HIDWORD(cchDest);
  v8 = cchDest - (_DWORD)v6;
  do
  {
    if ( !v7 )
      break;
    v9 = *(_WORD *)((char *)v6 + v8);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v7;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
LABEL_8:
    --v6;
  *v6 = 0;
  return v5 != 0 ? 0 : -2147024774;
}

/*
 * XREFs of StringCopyWorkerW_3 @ 0x69A16EF0
 * Callers:
 *     _StringCchCopyNW@16 @ 0x69A16EA9 (_StringCchCopyNW@16.c)
 *     ?StringCbCatNW@@YGJPAGIPBGI@Z @ 0x69CEBE5B (-StringCbCatNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCbCatW@@YGJPAGIPBG@Z @ 0x69CEBEA6 (-StringCbCatW@@YGJPAGIPBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_3(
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
    goto LABEL_7;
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
LABEL_7:
    --v6;
  *v6 = 0;
  return v5 != 0 ? 0 : -2147024774;
}

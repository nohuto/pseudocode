/*
 * XREFs of StringCopyWorkerW @ 0x6991C4AB
 * Callers:
 *     ?GetSubstitutedPath@@YGJPBGPAGI@Z @ 0x6991B916 (-GetSubstitutedPath@@YGJPBGPAGI@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  int v5; // edx
  _WORD *v6; // ecx
  int v7; // eax
  int v8; // edi
  int v9; // esi
  __int16 v10; // bx
  int v11; // edx

  v7 = 0;
  if ( !v5 )
    goto LABEL_10;
  v8 = HIDWORD(cchDest);
  v9 = cchDest - (_DWORD)v6;
  do
  {
    if ( !v8 )
      break;
    v10 = *(_WORD *)((char *)v6 + v9);
    if ( !v10 )
      break;
    *v6++ = v10;
    --v8;
    ++v7;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
  {
LABEL_10:
    --v6;
    --v7;
  }
  *v6 = 0;
  v11 = v5 != 0 ? 0x7FF8FF86 : 0;
  if ( pszDest )
    *(_DWORD *)pszDest = v7;
  return v11 - 2147024774;
}

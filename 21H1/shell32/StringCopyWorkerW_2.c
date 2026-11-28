/*
 * XREFs of StringCopyWorkerW_2 @ 0x699768ED
 * Callers:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_2(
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
  v8 = 2147483646;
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

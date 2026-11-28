/*
 * XREFs of StringCopyWorkerW_2 @ 0x1032605E
 * Callers:
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x10325B9E (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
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
  _WORD *v5; // ecx
  int v6; // esi
  int v7; // edx
  int v8; // edi
  __int16 v9; // ax
  int v10; // edx

  v6 = 0;
  v7 = 39;
  v8 = cchDest - (_DWORD)v5;
  do
  {
    if ( v7 == -2147483607 )
      break;
    v9 = *(_WORD *)((char *)v5 + v8);
    if ( !v9 )
      break;
    *v5++ = v9;
    ++v6;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
  {
    --v5;
    --v6;
  }
  *v5 = 0;
  v10 = v7 != 0 ? 0x7FF8FF86 : 0;
  if ( pszDest )
    *(_DWORD *)pszDest = v6;
  return v10 - 2147024774;
}

/*
 * XREFs of StringCopyWorkerA_1 @ 0x69A1A746
 * Callers:
 *     _StringCchCopyExA@24 @ 0x69A1A634 (_StringCchCopyExA@24.c)
 *     _StringCchCopyNExA@28 @ 0x69A1A6AF (_StringCchCopyNExA@28.c)
 *     ?StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z @ 0x69A60675 (-StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z.c)
 *     ?StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z @ 0x69A606FD (-StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA_1(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  int v5; // edx
  _BYTE *v6; // ecx
  int v7; // eax
  int v8; // edi
  int v9; // esi
  char v10; // bl
  int v11; // edx

  v7 = 0;
  if ( !v5 )
    goto LABEL_7;
  v8 = HIDWORD(cchDest);
  v9 = cchDest - (_DWORD)v6;
  do
  {
    if ( !v8 )
      break;
    v10 = v6[v9];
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
LABEL_7:
    --v6;
    --v7;
  }
  *v6 = 0;
  v11 = v5 != 0 ? 0x7FF8FF86 : 0;
  if ( pszDest )
    *(_DWORD *)pszDest = v7;
  return v11 - 2147024774;
}

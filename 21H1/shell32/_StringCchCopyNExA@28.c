/*
 * XREFs of _StringCchCopyNExA@28 @ 0x69A1A6AF
 * Callers:
 *     _lstrcpyncharA@16 @ 0x69A1AA02 (_lstrcpyncharA@16.c)
 * Callees:
 *     StringCopyWorkerA_1 @ 0x69A1A746 (StringCopyWorkerA_1.c)
 *     StringExValidateDestA @ 0x69A1A79A (StringExValidateDestA.c)
 */

HRESULT __stdcall StringCchCopyNExA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy,
        STRSAFE_LPSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  int v7; // edx
  const char *v8; // ecx
  int v9; // edi
  const char *v10; // esi
  int v11; // edx
  HRESULT v12; // eax
  size_t v14; // [esp-4h] [ebp-14h]
  size_t *v15; // [esp+0h] [ebp-10h]
  size_t v16; // [esp+4h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-Ch]
  unsigned int v18; // [esp+8h] [ebp-8h]
  char v19[4]; // [esp+Ch] [ebp-4h] BYREF

  LODWORD(v14) = v8;
  v9 = v7;
  v10 = v8;
  v11 = StringExValidateDestA(v8, v14, v16, *(DWORD *)v19);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)cchDest < 0x7FFFFFFF )
    {
      v11 = 0;
      if ( !v9 )
      {
        if ( (_DWORD)cchDest && *pszDest )
        {
          if ( !v10 )
            return -2147024809;
          v11 = -2147024774;
        }
        goto LABEL_14;
      }
      v12 = StringCopyWorkerA_1(v19, __PAIR64__(cchDest, (unsigned int)pszDest), v15, v17, v18);
      v10 += *(_DWORD *)v19;
      v11 = v12;
      if ( v12 < 0 )
        goto LABEL_13;
    }
    else
    {
      v11 = -2147024809;
      if ( v9 )
        *v10 = 0;
    }
    if ( v11 >= 0 )
    {
LABEL_14:
      if ( HIDWORD(cchDest) )
        *(_DWORD *)HIDWORD(cchDest) = v10;
      return v11;
    }
LABEL_13:
    if ( v11 != -2147024774 )
      return v11;
    goto LABEL_14;
  }
  if ( v9 )
    *v10 = 0;
  return v11;
}

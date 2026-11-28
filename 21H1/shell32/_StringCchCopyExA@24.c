/*
 * XREFs of _StringCchCopyExA@24 @ 0x69A1A634
 * Callers:
 *     _lstrcpyncharA@16 @ 0x69A1AA02 (_lstrcpyncharA@16.c)
 * Callees:
 *     StringCopyWorkerA_1 @ 0x69A1A746 (StringCopyWorkerA_1.c)
 *     StringExValidateDestA @ 0x69A1A79A (StringExValidateDestA.c)
 */

HRESULT __stdcall StringCchCopyExA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCSTR pszSrc,
        STRSAFE_LPSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  int v6; // edx
  const char *v7; // ecx
  int v8; // edi
  const char *v9; // esi
  int v10; // edx
  HRESULT v11; // eax
  size_t v13; // [esp-4h] [ebp-14h]
  size_t *v14; // [esp+0h] [ebp-10h]
  size_t v15; // [esp+4h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-Ch]
  unsigned int v17; // [esp+8h] [ebp-8h]
  char v18[4]; // [esp+Ch] [ebp-4h] BYREF

  LODWORD(v13) = v7;
  v8 = v6;
  v9 = v7;
  v10 = StringExValidateDestA(v7, v13, v15, *(DWORD *)v18);
  if ( v10 < 0 )
  {
    if ( v8 )
      *v9 = 0;
  }
  else
  {
    v10 = 0;
    if ( v8 )
    {
      v11 = StringCopyWorkerA_1(v18, (unsigned int)pszDest | 0x7FFFFFFE00000000LL, v14, v16, v17);
      v9 += *(_DWORD *)v18;
      v10 = v11;
      if ( v11 < 0 && v11 != -2147024774 )
        return v10;
    }
    else if ( *pszDest )
    {
      if ( !v9 )
        return -2147024809;
      v10 = -2147024774;
    }
    if ( (_DWORD)cchDest )
      *(_DWORD *)cchDest = v9;
  }
  return v10;
}

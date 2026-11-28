/*
 * XREFs of StringExHandleOtherFlagsW @ 0x69A1EFFB
 * Callers:
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x69A21AAA (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall StringExHandleOtherFlagsW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        size_t cchOriginalDestLength,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  unsigned int v6; // edx
  _WORD *v7; // ecx
  __int16 v8; // ax
  _WORD *v9; // ebx
  unsigned int v10; // edi
  size_t v11; // kr00_8
  _WORD *v12; // eax
  size_t v14; // [esp-4h] [ebp-10h]

  v8 = cchOriginalDestLength;
  v9 = v7;
  v10 = v6 >> 1;
  if ( v6 >> 1 && (cchOriginalDestLength & 0x1000) != 0 )
  {
    *(_DWORD *)cbDest = v7;
    *(_DWORD *)HIDWORD(cbDest) = v10;
    *v7 = 0;
  }
  if ( (cchOriginalDestLength & 0x400) != 0 )
  {
    LODWORD(v14) = v6;
    memset(v7, (unsigned __int8)cchOriginalDestLength, v14);
    if ( (_BYTE)cchOriginalDestLength )
    {
      if ( !v10 )
        return 0;
      v12 = &v9[v10 - 1];
      *v12 = 0;
      *(_DWORD *)cbDest = v12;
      *(_DWORD *)HIDWORD(cbDest) = 1;
      v11 = cbDest;
    }
    else
    {
      v11 = cbDest;
      *(_DWORD *)cbDest = v9;
      *(_DWORD *)HIDWORD(cbDest) = v10;
    }
    v8 = cchOriginalDestLength;
  }
  else
  {
    v11 = cbDest;
  }
  if ( v10 && (v8 & 0x800) != 0 )
  {
    *(_DWORD *)v11 = v9;
    *(_DWORD *)HIDWORD(v11) = v10;
    *v9 = 0;
  }
  return 0;
}

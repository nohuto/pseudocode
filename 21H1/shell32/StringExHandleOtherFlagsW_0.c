/*
 * XREFs of StringExHandleOtherFlagsW_0 @ 0x69A46D6A
 * Callers:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall StringExHandleOtherFlagsW_0(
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
  unsigned int v9; // edi
  _WORD *v10; // ebx
  _WORD *v11; // edx
  int v12; // esi
  size_t v13; // kr00_8
  _WORD *v14; // eax
  size_t v16; // [esp-4h] [ebp-14h]
  unsigned int v17; // [esp+Ch] [ebp-4h]

  v8 = cchOriginalDestLength;
  v17 = v6;
  v9 = v6 >> 1;
  v10 = v7;
  if ( v6 >> 1 && (cchOriginalDestLength & 0x1000) != 0 )
  {
    v11 = &v7[(_DWORD)pszDest];
    *(_DWORD *)cbDest = v11;
    *(_DWORD *)HIDWORD(cbDest) = v9 - (_DWORD)pszDest;
    *v11 = 0;
    v8 = cchOriginalDestLength;
    v6 = v17;
  }
  if ( (v8 & 0x400) != 0 )
  {
    LODWORD(v16) = v6;
    v12 = (unsigned __int8)v8;
    memset(v7, (unsigned __int8)v8, v16);
    if ( v12 )
    {
      if ( !v9 )
        return 0;
      v14 = &v10[v9 - 1];
      *v14 = 0;
      *(_DWORD *)cbDest = v14;
      *(_DWORD *)HIDWORD(cbDest) = 1;
      v13 = cbDest;
    }
    else
    {
      v13 = cbDest;
      *(_DWORD *)cbDest = v10;
      *(_DWORD *)HIDWORD(cbDest) = v9;
    }
    v8 = cchOriginalDestLength;
  }
  else
  {
    v13 = cbDest;
  }
  if ( v9 && (v8 & 0x800) != 0 )
  {
    *(_DWORD *)v13 = v10;
    *(_DWORD *)HIDWORD(v13) = v9;
    *v10 = 0;
  }
  return 0;
}

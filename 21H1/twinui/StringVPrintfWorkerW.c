/*
 * XREFs of StringVPrintfWorkerW @ 0x100CD3AB
 * Callers:
 *     ?StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z @ 0x100CD36F (-StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  wchar_t *v5; // ecx
  int v6; // esi
  wchar_t *v7; // edi
  HRESULT v8; // ebx
  unsigned int v9; // eax
  _BYTE v11[12]; // [esp-Ch] [ebp-18h]
  va_list v12; // [esp+0h] [ebp-Ch]

  v6 = 2047;
  v7 = v5;
  *(_QWORD *)&v11[4] = cchDest;
  v8 = 0;
  *(_DWORD *)v11 = 2047;
  v9 = __vsnwprintf(v5, *(size_t *)v11, (const wchar_t *)HIDWORD(cchDest), v12);
  if ( v9 >= 0x800 )
  {
    v8 = -2147024774;
  }
  else if ( v9 != 2047 )
  {
    v6 = v9;
    goto LABEL_4;
  }
  v7[2047] = 0;
LABEL_4:
  if ( pszDest )
    *(_DWORD *)pszDest = v6;
  return v8;
}

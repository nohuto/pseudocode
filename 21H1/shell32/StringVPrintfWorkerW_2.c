/*
 * XREFs of StringVPrintfWorkerW_2 @ 0x69A1A7B0
 * Callers:
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 * Callees:
 *     __vsnwprintf @ 0x6997CE0D (__vsnwprintf.c)
 */

HRESULT __stdcall StringVPrintfWorkerW_2(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  wchar_t *v5; // ecx
  wchar_t *v6; // esi
  HRESULT v7; // edi
  unsigned int v8; // eax
  _BYTE v10[12]; // [esp-Ch] [ebp-18h]
  va_list v11; // [esp+0h] [ebp-Ch]

  v6 = v5;
  *(_QWORD *)&v10[4] = cchDest;
  v7 = 0;
  *(_DWORD *)v10 = 255;
  v8 = _vsnwprintf(v5, *(size_t *)v10, (const wchar_t *)HIDWORD(cchDest), v11);
  if ( v8 >= 0x100 )
  {
    v7 = -2147024774;
LABEL_5:
    v6[255] = 0;
    return v7;
  }
  if ( v8 == 255 )
    goto LABEL_5;
  return v7;
}

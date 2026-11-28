/*
 * XREFs of _DoEnvironmentSubstW@8 @ 0x69A10080
 * Callers:
 *     <none>
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 */

DWORD __stdcall DoEnvironmentSubstW(LPWSTR pszSrc, UINT cchSrc)
{
  BOOL v2; // ebx
  wchar_t *v3; // eax
  wchar_t *v4; // edi
  _BYTE v6[12]; // [esp-4h] [ebp-14h]
  const wchar_t *v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h]

  v2 = 0;
  *(_DWORD *)v6 = 2 * cchSrc;
  v3 = (wchar_t *)LocalAlloc(0x40u, *(SIZE_T *)v6);
  v4 = v3;
  if ( !v3 )
    return (unsigned __int16)cchSrc;
  v8 = SHExpandEnvironmentStringsW(pszSrc, v3, cchSrc);
  if ( v8 )
    v2 = StringCchCopyW(v4, *(size_t *)&v6[4], v7) >= 0;
  LocalFree(v4);
  if ( v2 )
    return (unsigned __int16)v8 | 0x10000;
  else
    return (unsigned __int16)cchSrc;
}

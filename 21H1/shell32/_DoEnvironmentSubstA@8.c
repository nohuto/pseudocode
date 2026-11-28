/*
 * XREFs of _DoEnvironmentSubstA@8 @ 0x69A10010
 * Callers:
 *     <none>
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

DWORD __stdcall DoEnvironmentSubstA(LPSTR pszSrc, UINT cchSrc)
{
  BOOL v2; // ebx
  char *v3; // eax
  char *v4; // edi
  _BYTE v6[12]; // [esp-4h] [ebp-14h]
  const char *v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h]

  v2 = 0;
  *(_DWORD *)v6 = cchSrc;
  v3 = (char *)LocalAlloc(0x40u, *(SIZE_T *)v6);
  v4 = v3;
  if ( !v3 )
    return (unsigned __int16)cchSrc;
  v8 = SHExpandEnvironmentStringsA(pszSrc, v3, cchSrc);
  if ( v8 )
    v2 = StringCchCopyA(v4, *(size_t *)&v6[4], v7) >= 0;
  LocalFree(v4);
  if ( v2 )
    return (unsigned __int16)v8 | 0x10000;
  else
    return (unsigned __int16)cchSrc;
}

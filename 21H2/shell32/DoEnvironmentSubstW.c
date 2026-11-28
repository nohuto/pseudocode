/*
 * XREFs of DoEnvironmentSubstW @ 0x1801D5DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 */

DWORD __stdcall DoEnvironmentSubstW(LPWSTR pszSrc, UINT cchSrc)
{
  BOOL v4; // esi
  HLOCAL v5; // rax
  void *v6; // rbx
  int v7; // eax
  unsigned __int16 v8; // bp

  v4 = 0;
  v5 = LocalAlloc(0x40u, 2LL * cchSrc);
  v6 = v5;
  if ( !v5 )
    return (unsigned __int16)cchSrc;
  v7 = SHExpandEnvironmentStringsW(pszSrc, v5, cchSrc);
  v8 = v7;
  if ( v7 )
    v4 = (int)sub_1800259F8(pszSrc, cchSrc, (__int64)v6) >= 0;
  LocalFree(v6);
  if ( v4 )
    return v8 | 0x10000;
  else
    return (unsigned __int16)cchSrc;
}

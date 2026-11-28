/*
 * XREFs of _lstrcpyncharA@16 @ 0x69A1AA02
 * Callers:
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _lstrunquotefnameA@16 @ 0x69A1AABE (_lstrunquotefnameA@16.c)
 * Callees:
 *     _StringCchCopyExA@24 @ 0x69A1A634 (_StringCchCopyExA@24.c)
 *     _StringCchCopyNExA@28 @ 0x69A1A6AF (_StringCchCopyNExA@28.c)
 */

int __fastcall lstrcpyncharA(size_t *dwFlags, STRSAFE_LPSTR pszDest, int a3, char a4)
{
  PSTR v6; // eax
  const char *v7; // ecx
  _BYTE v9[12]; // [esp-10h] [ebp-1Ch]
  size_t v10; // [esp-4h] [ebp-10h]
  STRSAFE_LPSTR *v11; // [esp+4h] [ebp-8h]
  size_t cchDest; // [esp+8h] [ebp-4h] BYREF

  LODWORD(cchDest) = dwFlags;
  v6 = StrChrA(pszDest, a4);
  LODWORD(v10) = v7;
  *(_DWORD *)&v9[8] = v7;
  *(_DWORD *)&v9[4] = &cchDest;
  if ( v6 )
  {
    *(_DWORD *)v9 = v6 - pszDest;
    StringCchCopyNExA(pszDest, *(size_t *)v9, v7, v10, v11, (size_t *)cchDest, HIDWORD(cchDest));
  }
  else
  {
    StringCchCopyExA(pszDest, *(size_t *)&v9[4], v7, (STRSAFE_LPSTR *)HIDWORD(v10), (size_t *)v11, cchDest);
  }
  return cchDest - (_DWORD)dwFlags;
}

/*
 * XREFs of PathIsSlowW @ 0x18025E130
 * Callers:
 *     PathIsSlowA @ 0x18025E0D0 (PathIsSlowA.c)
 * Callees:
 *     sub_18025D700 @ 0x18025D700 (sub_18025D700.c)
 *     sub_18025D7B0 @ 0x18025D7B0 (sub_18025D7B0.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  BOOL v4; // ebx

  v4 = 0;
  if ( !PathIsUNCW(pszFile) )
  {
    if ( !(unsigned int)sub_18025D7B0(pszFile) )
      goto LABEL_3;
    return 1;
  }
  if ( (unsigned int)sub_18025D700((__int64)pszFile) - 1 <= 0x18F )
    return 1;
LABEL_3:
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  dwAttr = pszFile ? GetFileAttributesW(pszFile) : -1;
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  return v4;
}

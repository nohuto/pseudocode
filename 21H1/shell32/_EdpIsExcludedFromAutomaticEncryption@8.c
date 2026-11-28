/*
 * XREFs of _EdpIsExcludedFromAutomaticEncryption@8 @ 0x69C5D8B1
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     __EdpIsExcludedExtension@4 @ 0x69C5D986 (__EdpIsExcludedExtension@4.c)
 *     __EdpIsExcludedPath@4 @ 0x69C5D9EB (__EdpIsExcludedPath@4.c)
 */

char __thiscall EdpIsExcludedFromAutomaticEncryption(LPCWSTR pszPath)
{
  char result; // al

  if ( (unsigned __int8)_EdpIsExcludedPath() )
    return 1;
  result = _EdpIsExcludedExtension(pszPath);
  if ( result )
    return 1;
  return result;
}

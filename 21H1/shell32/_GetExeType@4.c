/*
 * XREFs of _GetExeType@4 @ 0x698B4E31
 * Callers:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _App_IsLFNAware@4 @ 0x69AA19D1 (_App_IsLFNAware@4.c)
 * Callees:
 *     _HasExtension@4 @ 0x698B5060 (_HasExtension@4.c)
 */

int __thiscall GetExeType(LPCWSTR pszPath, int a2)
{
  int v3; // eax

  v3 = HasExtension(pszPath);
  switch ( v3 )
  {
    case 1684890414:
      return 17744;
    case 1702389038:
      JUMPOUT(0x698B4E59);
    case 1836016430:
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
        return 23117;
      break;
    case 1952539182:
      return 17744;
  }
  return 0;
}

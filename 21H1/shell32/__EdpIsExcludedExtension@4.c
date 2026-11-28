/*
 * XREFs of __EdpIsExcludedExtension@4 @ 0x69C5D986
 * Callers:
 *     _EdpIsExcludedFromAutomaticEncryption@8 @ 0x69C5D8B1 (_EdpIsExcludedFromAutomaticEncryption@8.c)
 * Callees:
 *     <none>
 */

char __thiscall _EdpIsExcludedExtension(LPCWSTR pszPath)
{
  const WCHAR *ExtensionW; // ecx
  int v2; // esi
  int v3; // edi
  int v4; // ebx
  int v5; // eax
  const WCHAR *v7; // [esp+Ch] [ebp-4h]

  ExtensionW = PathFindExtensionW(pszPath);
  v7 = ExtensionW;
  if ( !ExtensionW )
    return 0;
  v2 = 0;
  v3 = 79;
  while ( 1 )
  {
    v4 = (v3 + v2) / 2;
    v5 = CompareStringOrdinal(ExtensionW, -1, (&off_6982A490)[v4], -1, 1);
    if ( v5 == 2 )
      break;
    if ( v5 == 1 )
    {
      v3 = v4 - 1;
    }
    else if ( v5 == 3 )
    {
      v2 = v4 + 1;
    }
    ExtensionW = v7;
    if ( v3 < v2 )
      return 0;
  }
  return 1;
}

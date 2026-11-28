/*
 * XREFs of _PathTruncateKeepExtension@12 @ 0x69A7DFF0
 * Callers:
 *     _PathCleanupSpecEx@8 @ 0x69A7D6CF (_PathCleanupSpecEx@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

BOOL __fastcall PathTruncateKeepExtension(_WORD *a1, const WCHAR *a2, int a3)
{
  LPWSTR ExtensionW; // eax
  unsigned __int16 *v6; // edx
  LPWSTR v7; // esi
  _WORD *v9; // ecx
  unsigned int v10; // esi
  unsigned int v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-Ch]

  ExtensionW = PathFindExtensionW(a2);
  v6 = ExtensionW;
  if ( !ExtensionW )
    return 0;
  v7 = ExtensionW;
  while ( *v7++ )
    ;
  v9 = a1 + 1;
  v10 = v7 - (v6 + 1);
  while ( *a1++ )
    ;
  v12 = 255 - (a1 - v9);
  return v10 + v6 - a2 > v12
      && v12 >= 0x1E
      && v12 > v10
      && StringCchCopyW(v10 - v12 + 260, (char *)&a2[v12 - v10], v6, v14, v15) >= 0;
}

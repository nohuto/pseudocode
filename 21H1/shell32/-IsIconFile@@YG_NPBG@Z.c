/*
 * XREFs of ?IsIconFile@@YG_NPBG@Z @ 0x69CF6665
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 * Callees:
 *     _CompareStringW@24 @ 0x6997D106 (_CompareStringW@24.c)
 */

char __thiscall IsIconFile(const WCHAR *this)
{
  const WCHAR *ExtensionW; // eax
  char v2; // bl

  ExtensionW = PathFindExtensionW(this);
  if ( !ExtensionW )
    return 0;
  v2 = 1;
  if ( CompareStringW(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) != 2 )
    return 0;
  return v2;
}

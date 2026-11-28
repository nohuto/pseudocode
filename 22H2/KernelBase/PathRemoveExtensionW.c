/*
 * XREFs of PathRemoveExtensionW @ 0x180032D30
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180032CA0 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}

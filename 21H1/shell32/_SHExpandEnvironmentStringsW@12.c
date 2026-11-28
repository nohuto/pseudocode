/*
 * XREFs of _SHExpandEnvironmentStringsW@12 @ 0x6997D8E1
 * Callers:
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHExpandEnvironmentStringsW(int a1, int a2, int a3)
{
  return __imp__SHExpandEnvironmentStringsW@12(a1, a2, a3);
}

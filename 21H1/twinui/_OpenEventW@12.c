/*
 * XREFs of _OpenEventW@12 @ 0x10127D8D
 * Callers:
 *     ?WaitForEventIfPresent@@YGJPBGK@Z @ 0x10408134 (-WaitForEventIfPresent@@YGJPBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return __imp__OpenEventW@12(dwDesiredAccess, bInheritHandle, lpName);
}

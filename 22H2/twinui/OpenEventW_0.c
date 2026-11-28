/*
 * XREFs of OpenEventW_0 @ 0x1800BA7FE
 * Callers:
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180444C84 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}

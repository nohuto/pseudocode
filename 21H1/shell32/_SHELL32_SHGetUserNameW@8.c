/*
 * XREFs of _SHELL32_SHGetUserNameW@8 @ 0x69AD4AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHELL32_SHGetUserNameW(WCHAR *a1, DWORD *a2)
{
  return GetUserNameW(a1, a2);
}

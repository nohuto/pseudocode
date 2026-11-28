/*
 * XREFs of _RestartDialog@12 @ 0x69A92AC0
 * Callers:
 *     <none>
 * Callees:
 *     _RestartDialogEx@16 @ 0x69A92AE0 (_RestartDialogEx@16.c)
 */

int __stdcall RestartDialog(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn)
{
  return RestartDialogEx(hwnd, pszPrompt, dwReturn, 0);
}

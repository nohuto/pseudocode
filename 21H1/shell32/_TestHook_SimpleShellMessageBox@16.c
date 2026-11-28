/*
 * XREFs of _TestHook_SimpleShellMessageBox@16 @ 0x69AB2430
 * Callers:
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 * Callees:
 *     <none>
 */

int __stdcall TestHook_SimpleShellMessageBox(HWND hWnd, LPCWSTR lpcText, LPCWSTR lpcTitle, UINT fuStyle)
{
  return _ShellMessageBoxW(0, hWnd, lpcText, lpcTitle, fuStyle);
}

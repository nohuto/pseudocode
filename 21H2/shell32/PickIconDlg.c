/*
 * XREFs of PickIconDlg @ 0x1801D92F0
 * Callers:
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_1804FF2A8 @ 0x1804FF2A8 (sub_1804FF2A8.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_1801D9658 @ 0x1801D9658 (sub_1801D9658.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)sub_1801D9658(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}

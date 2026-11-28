/*
 * XREFs of SHMessageBoxCheckW @ 0x1801314A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHMessageBoxCheckW(
        HWND hwnd,
        LPCWSTR pszText,
        LPCWSTR pszCaption,
        UINT uType,
        int iDefault,
        LPCWSTR pszRegVal)
{
  RtlSetLastWin32Error(0x7Fu);
  return iDefault;
}

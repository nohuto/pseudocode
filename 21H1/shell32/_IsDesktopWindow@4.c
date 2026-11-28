/*
 * XREFs of _IsDesktopWindow@4 @ 0x69C8FF8F
 * Callers:
 *     ?HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z @ 0x69C6FBEC (-HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __thiscall IsDesktopWindow(HWND hWnd)
{
  size_t v3; // [esp-4h] [ebp-ACh]
  WCHAR ClassName[80]; // [esp+4h] [ebp-A4h] BYREF

  LODWORD(v3) = 160;
  memset(ClassName, 0, v3);
  GetClassNameW(hWnd, ClassName, 80);
  return !lstrcmpW(ClassName, L"Progman") && hWnd == GetShellWindow();
}

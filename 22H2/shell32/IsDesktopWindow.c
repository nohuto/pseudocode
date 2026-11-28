/*
 * XREFs of IsDesktopWindow @ 0x1805057D0
 * Callers:
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x1804DCEF4 (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall IsDesktopWindow(HWND hWnd)
{
  unsigned int v2; // ebx
  WCHAR ClassName[80]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 80);
  v2 = 0;
  if ( lstrcmpW(ClassName, L"Progman") )
    return 0LL;
  LOBYTE(v2) = hWnd == GetShellWindow();
  return v2;
}

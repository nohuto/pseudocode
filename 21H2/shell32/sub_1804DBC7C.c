/*
 * XREFs of sub_1804DBC7C @ 0x1804DBC7C
 * Callers:
 *     sub_1804DF548 @ 0x1804DF548 (sub_1804DF548.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HWND __fastcall sub_1804DBC7C(__int64 a1, WPARAM a2, LPARAM a3)
{
  HWND DesktopWindow; // rcx
  UINT i; // edx
  HWND result; // rax
  HWND v8; // rbx
  WCHAR ClassName[32]; // [rsp+20h] [rbp-58h] BYREF

  DesktopWindow = GetDesktopWindow();
  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(DesktopWindow, i);
    v8 = result;
    if ( !result )
      break;
    if ( GetClassNameW(result, ClassName, 32)
      && (!lstrcmpW(ClassName, L"DMGFrame") || !lstrcmpW(ClassName, L"DDEMLMom")) )
    {
      SendMessageW(v8, 0x3E0u, a2, a3);
    }
    DesktopWindow = v8;
  }
  return result;
}

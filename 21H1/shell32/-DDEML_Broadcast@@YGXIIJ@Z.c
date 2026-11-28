/*
 * XREFs of ?DDEML_Broadcast@@YGXIIJ@Z @ 0x69C6DFC6
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z @ 0x69C7096D (-_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge DDEML_Broadcast(unsigned int a1@<edx>, unsigned int a2, unsigned int a3, int a4)
{
  HWND i; // eax
  HWND v6; // esi
  HWND DesktopWindow; // [esp-8h] [ebp-54h]
  LPARAM v8; // [esp+0h] [ebp-4Ch]
  WCHAR ClassName[32]; // [esp+8h] [ebp-44h] BYREF

  DesktopWindow = GetDesktopWindow();
  for ( i = GetWindow(DesktopWindow, 5u); ; i = GetWindow(v6, 2u) )
  {
    v6 = i;
    if ( !i )
      break;
    if ( GetClassNameW(i, ClassName, 32) && (!lstrcmpW(ClassName, L"DMGFrame") || !lstrcmpW(ClassName, L"DDEMLMom")) )
      SendMessageW(v6, 0x3E0u, __PAIR64__(a2, a1), v8);
  }
}

/*
 * XREFs of ?_MoveChildren@@YGXPAUHWND__@@HH@Z @ 0x69AEDD25
 * Callers:
 *     ?_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8DDE (-_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _MoveChildren(int a1@<edx>, HWND a2@<ecx>, HWND dy, int a4, int a5)
{
  HWND v5; // edi
  HWND Window; // esi
  HWND Parent; // eax
  HWND v8; // eax
  tagRECT Rect; // [esp+14h] [ebp-18h] BYREF

  v5 = a2;
  if ( a1 || dy )
  {
    Window = GetWindow(a2, 5u);
    if ( Window )
    {
      do
      {
        GetWindowRect(Window, &Rect);
        Parent = GetParent(Window);
        MapWindowPoints(0, Parent, (LPPOINT)&Rect, 2u);
        OffsetRect(&Rect, a1, (int)dy);
        SetWindowPos(Window, 0, Rect.left, Rect.top, 0, 0, 5u);
        Window = GetWindow(Window, 2u);
      }
      while ( Window );
      v5 = a2;
    }
    GetWindowRect(v5, &Rect);
    v8 = GetParent(v5);
    MapWindowPoints(0, v8, (LPPOINT)&Rect, 2u);
    SetWindowPos(v5, 0, 0, 0, a1 + Rect.right - Rect.left, (int)dy + Rect.bottom - Rect.top, 6u);
  }
}

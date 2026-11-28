/*
 * XREFs of ?_SwitchToControlPanelWindowAlreadyShowing@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7F7E5
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _SwitchToControlPanelWindowAlreadyShowing(HWND a1, int a2)
{
  int v2; // edi
  HWND LastActivePopup; // eax
  HWND v5; // esi
  LPARAM v7; // [esp-4h] [ebp-5Ch]
  LPARAM lParam; // [esp+8h] [ebp-50h] BYREF
  HWND hWnd; // [esp+10h] [ebp-48h]
  WCHAR ClassName[32]; // [esp+14h] [ebp-44h] BYREF

  v2 = 0;
  hWnd = 0;
  ClassName[0] = 0;
  if ( a1 )
    GetClassNameW(a1, ClassName, 32);
  HIDWORD(lParam) = a2;
  LODWORD(lParam) = ClassName;
  LODWORD(v7) = &lParam;
  EnumWindows((WNDENUMPROC)_FindCPLCallback, v7);
  if ( hWnd )
  {
    LastActivePopup = GetLastActivePopup(hWnd);
    v5 = LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        if ( IsIconic(v5) )
          ShowWindow(v5, 9);
        else
          SetForegroundWindow(v5);
        return 1;
      }
    }
  }
  return v2;
}

/*
 * XREFs of ?_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z @ 0x69AADC90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5 (-_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z @ 0x69AAE0C4 (-_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z.c)
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 */

int __stdcall CFolderCustomize::_DlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // ebx
  CFolderCustomize *WindowLongW; // ecx
  CFolderCustomize *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  HICON v9; // [esp+4h] [ebp-4h]

  v4 = 0;
  WindowLongW = (CFolderCustomize *)GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2u:
      if ( WindowLongW )
        ReplaceDlgIcon(0, v8, v9);
      break;
    case 0x4Eu:
      if ( *(_DWORD *)(a4 + 8) == -202 )
        CFolderCustomize::_ApplyChanges(WindowLongW, hWnd);
      return 1;
    case 0x110u:
      v6 = *(CFolderCustomize **)(a4 + 28);
      SetWindowLongW(hWnd, 8, (LONG)v6);
      CFolderCustomize::_InitDialog(v6, hWnd);
      break;
    case 0x111u:
      return CFolderCustomize::_HandleWMCommand(WindowLongW, hWnd, HIWORD(a3), a3, (HWND)WindowLongW);
  }
  return v4;
}

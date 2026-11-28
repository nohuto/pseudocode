/*
 * XREFs of ?EnableControls@@YGXPAVCFormatEngine@@H@Z @ 0x69A6884D
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall EnableControls(int a1, BOOL a2)
{
  BOOL *v3; // ebx
  int i; // esi
  HWND DlgItem; // eax
  HWND v6; // esi
  HWND v7; // ebx
  HWND v8; // esi
  LPARAM v9; // [esp+0h] [ebp-94h]
  LPARAM v10; // [esp+0h] [ebp-94h]
  LPARAM v11; // [esp+0h] [ebp-94h]
  WCHAR Buffer[64]; // [esp+10h] [ebp-84h] BYREF

  if ( *(_DWORD *)(a1 + 84) )
  {
    *(_DWORD *)(a1 + 84) = 0;
    v3 = (BOOL *)(a1 + 744);
    for ( i = 0; i < 9; ++i )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 60), i + 28673);
      EnableWindow(DlgItem, *v3++);
    }
  }
  v6 = GetDlgItem(*(HWND *)(a1 + 60), 1);
  EnableWindow(v6, a2);
  SendMessageW(v6, 0xF4u, 0x100000000uLL, v9);
  LoadStringW(g_hinst, 0x7048u, Buffer, 64);
  v7 = GetDlgItem(*(HWND *)(a1 + 60), 2);
  SetWindowTextW(v7, Buffer);
  SendMessageW(v7, 0xF4u, 0x100000001uLL, v10);
  SendMessageW(*(HWND *)(a1 + 60), 0x401u, 2uLL, v11);
  v8 = GetDlgItem(*(HWND *)(a1 + 60), 1);
  if ( GetFocus() == v8 )
    SetFocus(v7);
}

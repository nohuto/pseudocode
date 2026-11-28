/*
 * XREFs of ?DisableControls@@YGXPAVCFormatEngine@@@Z @ 0x69A6879F
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DisableControls(int this)
{
  _DWORD *v2; // ebx
  unsigned int i; // edi
  HWND DlgItem; // eax
  HWND v5; // eax
  HWND v6; // eax
  WCHAR Buffer[64]; // [esp+4h] [ebp-84h] BYREF

  if ( !*(_DWORD *)(this + 84) )
  {
    *(_DWORD *)(this + 84) = 1;
    v2 = (_DWORD *)(this + 744);
    for ( i = 0; i < 9; ++i )
    {
      DlgItem = GetDlgItem(*(HWND *)(this + 60), i + 28673);
      *v2++ = !EnableWindow(DlgItem, 0);
    }
  }
  v5 = GetDlgItem(*(HWND *)(this + 60), 1);
  EnableWindow(v5, 0);
  LoadStringW(g_hinst, 0x7047u, Buffer, 64);
  v6 = GetDlgItem(*(HWND *)(this + 60), 2);
  SetWindowTextW(v6, Buffer);
}

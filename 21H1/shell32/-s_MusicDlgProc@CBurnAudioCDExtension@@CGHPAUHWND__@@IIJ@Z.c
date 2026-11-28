/*
 * XREFs of ?s_MusicDlgProc@CBurnAudioCDExtension@@CGHPAUHWND__@@IIJ@Z @ 0x69A35180
 * Callers:
 *     <none>
 * Callees:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31C6B (-_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CBurnAudioCDExtension::s_MusicDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v4; // ecx
  CBurnAudioCDExtension *WindowLongW; // eax

  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, -21, *(_DWORD *)(a4 + 28));
    WindowLongW = *(CBurnAudioCDExtension **)(a4 + 28);
  }
  else
  {
    WindowLongW = (CBurnAudioCDExtension *)GetWindowLongW(hWnd, -21);
  }
  return CBurnAudioCDExtension::_MusicDlgProc(WindowLongW, hWnd, a2, v4, a4);
}

/*
 * XREFs of ?EnumWindowsProc@GamingAudio@@YGHPAUHWND__@@J@Z @ 0x10278CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowTitle@GamingAudio@@YGHPAUHWND__@@PAPAG@Z @ 0x10279481 (-GetWindowTitle@GamingAudio@@YGHPAUHWND__@@PAPAG@Z.c)
 */

BOOL __userpurge GamingAudio::EnumWindowsProc@<eax>(HWND hWnd, LPARAM a2)
{
  int v2; // edi
  LONG WindowLongW; // ebx
  GamingAudio *v5; // [esp+0h] [ebp-14h]
  HWND v6; // [esp+4h] [ebp-10h]
  unsigned __int16 **v7; // [esp+8h] [ebp-Ch]
  DWORD dwProcessId; // [esp+Ch] [ebp-8h] BYREF
  HWND Window; // [esp+10h] [ebp-4h]

  v2 = 1;
  Window = GetWindow(hWnd, 4u);
  WindowLongW = GetWindowLongW(hWnd, -20);
  if ( !Window || !IsWindowVisible(Window) || (WindowLongW & 0x40000) != 0 )
  {
    if ( IsWindowVisible(hWnd) )
    {
      if ( (WindowLongW & 0x80u) == 0 )
      {
        GetWindowThreadProcessId(hWnd, &dwProcessId);
        if ( *(_DWORD *)a2 == dwProcessId )
          return GamingAudio::GetWindowTitle(v5, v6, v7) == 0;
      }
    }
  }
  return v2;
}

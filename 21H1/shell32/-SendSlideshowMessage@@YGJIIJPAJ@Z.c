/*
 * XREFs of ?SendSlideshowMessage@@YGJIIJPAJ@Z @ 0x69CFB2AC
 * Callers:
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall SendSlideshowMessage(unsigned int a1, _DWORD *a2, int a3, int *a4)
{
  int v4; // esi
  HWND ShellWindow; // eax
  LPARAM v7; // [esp+0h] [ebp-8h]

  v4 = 0;
  *a2 = 0;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  *a2 = SendMessageW(ShellWindow, 0x52Eu, 0LL, v7);
  return v4;
}

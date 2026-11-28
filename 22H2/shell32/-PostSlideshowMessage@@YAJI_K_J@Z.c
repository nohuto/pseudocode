/*
 * XREFs of ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18058C77C
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588EE0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

__int64 __fastcall PostSlideshowMessage()
{
  HWND ShellWindow; // rax
  unsigned int v1; // ebx

  ShellWindow = GetShellWindow();
  v1 = 0;
  if ( ShellWindow )
  {
    if ( !PostMessageW(ShellWindow, 0x532u, 3uLL, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}

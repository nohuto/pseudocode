/*
 * XREFs of sub_18058DAFC @ 0x18058DAFC
 * Callers:
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 sub_18058DAFC()
{
  HWND ShellWindow; // rax
  unsigned int v1; // ebx

  ShellWindow = GetShellWindow();
  v1 = 0;
  if ( ShellWindow )
  {
    if ( !PostMessageW(ShellWindow, 0x532u, 3uLL, 0LL) )
      return (unsigned int)sub_1800B4744();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}

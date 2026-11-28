/*
 * XREFs of sub_18058DB54 @ 0x18058DB54
 * Callers:
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058DB54(__int64 a1, __int64 a2, __int64 a3, LRESULT *a4)
{
  unsigned int v4; // ebx
  HWND ShellWindow; // rax

  v4 = 0;
  *a4 = 0LL;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
    *a4 = SendMessageW(ShellWindow, 0x52Eu, 0LL, 0LL);
  else
    return (unsigned int)-2147467259;
  return v4;
}

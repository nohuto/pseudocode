/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UAGHXZ @ 0x10320F20
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z @ 0x10321400 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall ComponentUIHostedAppFrame::IsApplicationTerminated(HANDLE *this)
{
  return WaitForSingleObject(this[20], 0) == 0;
}

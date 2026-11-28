/*
 * XREFs of ?HelpHyperlinkCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69A69AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 */

HRESULT __stdcall HelpHyperlinkCallback(HWND a1, unsigned int a2, unsigned int a3, const OLECHAR *a4, int a5)
{
  HRESULT result; // eax

  result = 0;
  if ( a2 == 3 )
    return LaunchMSHelpTopic(a4);
  return result;
}

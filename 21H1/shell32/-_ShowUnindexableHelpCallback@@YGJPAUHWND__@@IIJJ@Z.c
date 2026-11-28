/*
 * XREFs of ?_ShowUnindexableHelpCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69CA47E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 */

int __stdcall _ShowUnindexableHelpCallback(HWND a1, unsigned int a2, unsigned int a3, int a4, const OLECHAR *a5)
{
  if ( a2 == 3 )
    LaunchMSHelpTopic(a5);
  return 0;
}

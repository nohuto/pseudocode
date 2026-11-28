/*
 * XREFs of ?OnTaskComplete@CFolderMenu@@UAGJIK@Z @ 0x69BB52A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z @ 0x69BB6730 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z.c)
 */

int __stdcall CFolderMenu::OnTaskComplete(HMENU *this, unsigned int a2, unsigned int a3)
{
  return CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)(this - 5), this[6], a2, a3);
}

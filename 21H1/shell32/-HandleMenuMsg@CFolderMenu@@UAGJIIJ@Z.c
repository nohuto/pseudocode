/*
 * XREFs of ?HandleMenuMsg@CFolderMenu@@UAGJIIJ@Z @ 0x69BB4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CFolderMenu@@UAGJIIJPAJ@Z @ 0x69BB4F90 (-HandleMenuMsg2@CFolderMenu@@UAGJIIJPAJ@Z.c)
 */

int __stdcall CFolderMenu::HandleMenuMsg(CFolderMenu *this, unsigned int a2, unsigned __int16 a3, HMENU hMenu)
{
  return CFolderMenu::HandleMenuMsg2(this, a2, a3, hMenu, 0);
}

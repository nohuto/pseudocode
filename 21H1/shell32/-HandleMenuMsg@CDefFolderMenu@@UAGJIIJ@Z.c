/*
 * XREFs of ?HandleMenuMsg@CDefFolderMenu@@UAGJIIJ@Z @ 0x69A76480
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CDefFolderMenu@@UAGJIIJPAJ@Z @ 0x69A762F0 (-HandleMenuMsg2@CDefFolderMenu@@UAGJIIJPAJ@Z.c)
 */

int __stdcall CDefFolderMenu::HandleMenuMsg(CDefFolderMenu *this, unsigned int a2, HMENU a3, HMENU a4)
{
  return CDefFolderMenu::HandleMenuMsg2(this, a2, a3, a4, 0);
}

/*
 * XREFs of ?HandleMenuMsg@CSendToMenu@@UAGJIIJ@Z @ 0x69C6CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CSendToMenu@@UAGJIIJPAJ@Z @ 0x69C6C9F0 (-HandleMenuMsg2@CSendToMenu@@UAGJIIJPAJ@Z.c)
 */

int __stdcall CSendToMenu::HandleMenuMsg(CSendToMenu *this, unsigned int a2, unsigned int a3, int a4)
{
  return CSendToMenu::HandleMenuMsg2(this, a2, a3, a4, 0);
}

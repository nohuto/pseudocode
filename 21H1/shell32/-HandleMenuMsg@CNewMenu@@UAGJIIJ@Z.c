/*
 * XREFs of ?HandleMenuMsg@CNewMenu@@UAGJIIJ@Z @ 0x69C778B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CNewMenu@@UAGJIIJPAJ@Z @ 0x69C77870 (-HandleMenuMsg2@CNewMenu@@UAGJIIJPAJ@Z.c)
 */

int __stdcall CNewMenu::HandleMenuMsg(CNewMenu *this, unsigned int a2, HMENU a3, int a4)
{
  return CNewMenu::HandleMenuMsg2(this, a2, a3, a4, 0);
}

/*
 * XREFs of ?HandleMenuMsg@COpenWithMenu@@EAGJIIJ@Z @ 0x69BA4510
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z @ 0x69BA44B0 (-HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z.c)
 */

int __stdcall COpenWithMenu::HandleMenuMsg(HMENU *this, unsigned int a2, unsigned __int16 a3, int a4)
{
  return COpenWithMenu::HandleMenuMsg2(this, a2, a3, a4, 0);
}

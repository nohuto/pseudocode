/*
 * XREFs of ?HandleMenuMsg2@CNewMenu@@UAGJIIJPAJ@Z @ 0x69C77870
 * Callers:
 *     ?HandleMenuMsg@CNewMenu@@UAGJIIJ@Z @ 0x69C778B0 (-HandleMenuMsg@CNewMenu@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 */

int __stdcall CNewMenu::HandleMenuMsg2(CNewMenu *this, unsigned int a2, HMENU a3, int a4, int *a5)
{
  int v5; // esi

  v5 = 0;
  if ( a2 == 279 )
    CNewMenu::_InitMenuPopup((CNewMenu *)((char *)this - 12), a3);
  else
    v5 = -2147467263;
  if ( a5 )
    *a5 = 0;
  return v5;
}

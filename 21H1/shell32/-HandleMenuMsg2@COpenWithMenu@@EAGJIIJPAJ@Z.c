/*
 * XREFs of ?HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z @ 0x69BA44B0
 * Callers:
 *     ?HandleMenuMsg@COpenWithMenu@@EAGJIIJ@Z @ 0x69BA4510 (-HandleMenuMsg@COpenWithMenu@@EAGJIIJ@Z.c)
 * Callees:
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 *     ?_MatchMenuItem@COpenWithMenu@@IAEJGPAJ@Z @ 0x69BA561A (-_MatchMenuItem@COpenWithMenu@@IAEJGPAJ@Z.c)
 */

int __stdcall COpenWithMenu::HandleMenuMsg2(HMENU *this, unsigned int a2, unsigned __int16 a3, int a4, int *a5)
{
  int v5; // esi
  int v6; // edi
  int matched; // eax
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  v9 = 0;
  v6 = 0;
  if ( a2 == 279 )
  {
    COpenWithMenu::InitMenuPopup((COpenWithMenu *)this, this[7]);
  }
  else if ( a2 == 288 )
  {
    matched = COpenWithMenu::_MatchMenuItem((COpenWithMenu *)this, a3, &v9);
    v5 = v9;
    v6 = matched;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( a5 )
    *a5 = v5;
  return v6;
}

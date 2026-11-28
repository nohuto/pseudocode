/*
 * XREFs of ?Search@CDefView@@UAGJPBGK@Z @ 0x69A44E00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMenuCommand@CDefView@@UAGJK@Z @ 0x69A43760 (-OnMenuCommand@CDefView@@UAGJK@Z.c)
 */

int __stdcall CDefView::Search(CDefView *this, const unsigned __int16 *a2, unsigned int a3)
{
  SHORT KeyState; // ax

  if ( a3 != 1 || GetKeyState(16) >= 0 && GetKeyState(18) >= 0 )
    return CWordWheel::Search(this, a2, a3);
  KeyState = GetKeyState(16);
  return CDefView::OnMenuCommand((const unsigned __int16 **)this, (KeyState < 0) + 1);
}

/*
 * XREFs of ??_GJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAEPAXI@Z @ 0x1022C3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::`scalar deleting destructor'(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

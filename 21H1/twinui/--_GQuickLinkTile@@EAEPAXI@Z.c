/*
 * XREFs of ??_GQuickLinkTile@@EAEPAXI@Z @ 0x1037AE50
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

LPVOID *__thiscall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 68);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

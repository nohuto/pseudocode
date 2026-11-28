/*
 * XREFs of ??_EPreviousShareLink@@EAEPAXI@Z @ 0x10377650
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 */

LPVOID *__thiscall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 64);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

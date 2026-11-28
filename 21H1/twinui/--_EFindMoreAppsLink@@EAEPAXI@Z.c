/*
 * XREFs of ??_EFindMoreAppsLink@@EAEPAXI@Z @ 0x10377620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

FindMoreAppsLink *__thiscall FindMoreAppsLink::`vector deleting destructor'(FindMoreAppsLink *this, char a2)
{
  *(_DWORD *)this = &FindMoreAppsLink::`vftable';
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

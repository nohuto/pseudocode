/*
 * XREFs of ??_EAppItemList@@UAEPAXI@Z @ 0x1028BDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemList *__thiscall AppItemList::`vector deleting destructor'(AppItemList *this, char a2)
{
  *(_DWORD *)this = &AppItemList::`vftable';
  DirectUI::Selector::~Selector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

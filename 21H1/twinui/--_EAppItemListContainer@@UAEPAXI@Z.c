/*
 * XREFs of ??_EAppItemListContainer@@UAEPAXI@Z @ 0x1028C010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemListContainer *__thiscall AppItemListContainer::`vector deleting destructor'(
        AppItemListContainer *this,
        char a2)
{
  *(_DWORD *)this = &AppItemListContainer::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

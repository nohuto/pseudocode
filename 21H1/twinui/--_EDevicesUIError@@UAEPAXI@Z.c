/*
 * XREFs of ??_EDevicesUIError@@UAEPAXI@Z @ 0x103775F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DevicesUIError *__thiscall DevicesUIError::`vector deleting destructor'(DevicesUIError *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

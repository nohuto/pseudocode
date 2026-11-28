/*
 * XREFs of ??_GCDisplayElement@@MEAAPEAXI@Z @ 0x18002D230
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDisplayElement *__fastcall CDisplayElement::`scalar deleting destructor'(CDisplayElement *this, char a2)
{
  *(_QWORD *)this = &CDisplayElement::`vftable';
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}

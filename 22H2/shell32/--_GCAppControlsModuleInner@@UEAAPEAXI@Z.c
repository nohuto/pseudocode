/*
 * XREFs of ??_GCAppControlsModuleInner@@UEAAPEAXI@Z @ 0x1800FBF20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAppControlsModuleInner *__fastcall CAppControlsModuleInner::`scalar deleting destructor'(
        CAppControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}

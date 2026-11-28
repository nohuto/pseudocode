/*
 * XREFs of ??1NewMenuExtIterator@@QEAA@XZ @ 0x1804E41D4
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$4 @ 0x1804EBAD3 (_CNewMenu--_InitMenuPopup_--_1_--dtor$4.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)8);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x18);
}

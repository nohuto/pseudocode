/*
 * XREFs of ??_GDesktopData@@QAEPAXI@Z @ 0x69C01407
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69D0C434 (-Delete@-$SimpleList@VDesktopData@@@@QAEJI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1DesktopData@@QAE@XZ @ 0x69C0112F (--1DesktopData@@QAE@XZ.c)
 */

DesktopData *__thiscall DesktopData::`scalar deleting destructor'(DesktopData *this, unsigned int a2)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}

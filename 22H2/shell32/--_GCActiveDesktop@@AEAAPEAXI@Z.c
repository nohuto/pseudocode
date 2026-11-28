/*
 * XREFs of ??_GCActiveDesktop@@AEAAPEAXI@Z @ 0x1804E2BF0
 * Callers:
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x1804E3020 (-Release@CActiveDesktop@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CActiveDesktop *__fastcall CActiveDesktop::`scalar deleting destructor'(CActiveDesktop *this)
{
  *(_QWORD *)this = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
  *((_QWORD *)this + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
  *((_QWORD *)this + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
  *((_QWORD *)this + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
  LocalFree(*((HLOCAL *)this + 136));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x470);
  return this;
}

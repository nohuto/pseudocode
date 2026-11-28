/*
 * XREFs of ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x180387D9C
 * Callers:
 *     ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x180389B70 (-Release@CHomeGroupUserImage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CHomeGroupUserImage *__fastcall CHomeGroupUserImage::`scalar deleting destructor'(CHomeGroupUserImage *this)
{
  *(_QWORD *)this = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
  *((_QWORD *)this + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}

/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x180357A60
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z @ 0x180156B40 (--_ECPathPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18002EFD0 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CPathPropertyControl *__fastcall CPathPropertyControl::`scalar deleting destructor'(
        CPathPropertyControl *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}

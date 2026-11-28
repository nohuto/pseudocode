/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x1800300B0
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x180030000 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180030130 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
    *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
    CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
    *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
    LocalFree(*((HLOCAL *)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}

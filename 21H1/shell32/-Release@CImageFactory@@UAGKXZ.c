/*
 * XREFs of ?Release@CImageFactory@@UAGKXZ @ 0x698A62A0
 * Callers:
 *     _CImageDataFactory_CreateInstance@12 @ 0x698A6230 (_CImageDataFactory_CreateInstance@12.c)
 * Callees:
 *     ??_ECImageFactory@@EAEPAXI@Z @ 0x698A62C8 (--_ECImageFactory@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CImageFactory::Release(CImageFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1);
  return v1;
}

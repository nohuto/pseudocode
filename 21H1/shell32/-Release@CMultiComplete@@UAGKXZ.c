/*
 * XREFs of ?Release@CMultiComplete@@UAGKXZ @ 0x69C3D930
 * Callers:
 *     ?Release@CMultiComplete@@W3AGKXZ @ 0x699B2630 (-Release@CMultiComplete@@W3AGKXZ.c)
 *     ?CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAPAX@Z @ 0x69C3D142 (-CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAP.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMultiComplete@@AAE@XZ @ 0x69C3CF0C (--1CMultiComplete@@AAE@XZ.c)
 */

signed __int32 __stdcall CMultiComplete::Release(CMultiComplete *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMultiComplete::~CMultiComplete(this);
    operator delete(this);
  }
  return v1;
}

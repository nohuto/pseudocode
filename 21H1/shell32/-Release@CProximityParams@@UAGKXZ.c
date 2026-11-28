/*
 * XREFs of ?Release@CProximityParams@@UAGKXZ @ 0x69ACCA00
 * Callers:
 *     ?_StartDirectAutoPlay@@YGJPBG@Z @ 0x69ACF50A (-_StartDirectAutoPlay@@YGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CProximityParams::Release(CProximityParams *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
    operator delete(this);
  }
  return v1;
}

/*
 * XREFs of ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F
 * Callers:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z @ 0x69C8BF87 (-GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAutoColorImageData@@AAE@XZ @ 0x69C8AF87 (--1CAutoColorImageData@@AAE@XZ.c)
 */

signed __int32 __thiscall CAutoColorImageData::Release(CAutoColorImageData *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CAutoColorImageData::~CAutoColorImageData(this);
    operator delete(this);
  }
  return v2;
}

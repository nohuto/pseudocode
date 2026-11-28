/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UAGKXZ @ 0x69C64560
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@W3AGKXZ @ 0x699B3130 (-Release@CRichPreviewBackgroundThreadData@@W3AGKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@W7AGKXZ @ 0x699B3140 (-Release@CRichPreviewBackgroundThreadData@@W7AGKXZ.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z @ 0x69C63F53 (-CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z @ 0x69C653F0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AAE@XZ @ 0x69C63DD5 (--1CRichPreviewBackgroundThreadData@@AAE@XZ.c)
 */

signed __int32 __stdcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    operator delete(this);
  }
  return v1;
}

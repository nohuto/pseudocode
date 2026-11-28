/*
 * XREFs of ?Release@CRTFPreviewHandler@@UAGKXZ @ 0x69B2E120
 * Callers:
 *     ?Release@CRTFPreviewHandler@@W3AGKXZ @ 0x699AD330 (-Release@CRTFPreviewHandler@@W3AGKXZ.c)
 *     ?Release@CRTFPreviewHandler@@W7AGKXZ @ 0x699AD340 (-Release@CRTFPreviewHandler@@W7AGKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WM@AGKXZ @ 0x699AD350 (-Release@CRTFPreviewHandler@@WM@AGKXZ.c)
 *     ?CreateInstance@CRTFPreviewHandler@@SGJHABU_GUID@@PAPAX@Z @ 0x69B2DDC0 (-CreateInstance@CRTFPreviewHandler@@SGJHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRTFPreviewHandler@@AAE@XZ @ 0x69B2DD4C (--1CRTFPreviewHandler@@AAE@XZ.c)
 */

signed __int32 __stdcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CRTFPreviewHandler::~CRTFPreviewHandler(this);
    operator delete(this);
  }
  return v1;
}

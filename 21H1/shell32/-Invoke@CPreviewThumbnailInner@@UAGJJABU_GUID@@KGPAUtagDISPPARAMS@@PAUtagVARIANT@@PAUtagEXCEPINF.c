/*
 * XREFs of ?Invoke@CPreviewThumbnailInner@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698ED9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 */

HRESULT __stdcall CPreviewThumbnailInner::Invoke(
        CPreviewThumbnailInner *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  HRESULT result; // eax

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  result = -2147024809;
  if ( a2 == 222 )
    return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 144), 1, 0);
  return result;
}

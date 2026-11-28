/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z @ 0x69C8BF87
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QAEJPAVCMemoryCachedImage@@@Z @ 0x69C8B3AD (-CreateImageColorizationData@CAutoColorImageData@@QAEJPAVCMemoryCachedImage@@@Z.c)
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 */

int __thiscall CMemoryCachedImage::GetImageColorizationData(CMemoryCachedImage *this, struct CAutoColorImageData **a2)
{
  double *v3; // esi

  v3 = (double *)*((_DWORD *)this + 141);
  if ( v3 )
    goto LABEL_10;
  v3 = (double *)operator new(0x20u);
  if ( v3 )
  {
    v3[2] = 0.0;
    *(_DWORD *)v3 = 1;
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 2) = 0;
    *((_DWORD *)v3 + 6) = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 && CAutoColorImageData::CreateImageColorizationData((CAutoColorImageData *)v3, this) < 0 )
  {
    CAutoColorImageData::Release((CAutoColorImageData *)v3);
    v3 = (double *)*((_DWORD *)this + 141);
  }
  else
  {
    *((_DWORD *)this + 141) = v3;
  }
  if ( v3 )
  {
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)v3);
    v3 = (double *)*((_DWORD *)this + 141);
  }
  *a2 = (struct CAutoColorImageData *)v3;
  return v3 != 0 ? 0 : -2147467259;
}

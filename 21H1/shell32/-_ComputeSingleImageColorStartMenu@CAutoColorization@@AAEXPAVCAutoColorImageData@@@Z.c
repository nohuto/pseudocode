/*
 * XREFs of ?_ComputeSingleImageColorStartMenu@CAutoColorization@@AAEXPAVCAutoColorImageData@@@Z @ 0x69C8DDB2
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z @ 0x69C8D69A (-_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z.c)
 */

void __thiscall CAutoColorization::_ComputeSingleImageColorStartMenu(void **this, struct CAutoColorImageData *a2)
{
  CAutoColorization::_ComputeColorAlgorithm(
    this,
    *((struct CPixelBucket ***)a2 + 1),
    CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
    *((_DWORD *)a2 + 2));
}

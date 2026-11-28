/*
 * XREFs of ?s_MeetsPixelThreshold@CAutoColorization@@CG_NPAVCPixelBucket@@I@Z @ 0x69C8F78A
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_MeetsPixelThreshold(int a1, int a2)
{
  return MulDiv(*(_DWORD *)(a1 + 24), 200, a2) >= CAutoColorization::s_uPercentThreshold;
}

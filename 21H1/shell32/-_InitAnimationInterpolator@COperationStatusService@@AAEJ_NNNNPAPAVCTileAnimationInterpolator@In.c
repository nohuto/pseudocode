/*
 * XREFs of ?_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B25E7B
 * Callers:
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25ECB (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolat.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25F57 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25FDB (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorS.c)
 * Callees:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B234CD (-_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interp.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B2378D (-_CreateLinearInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interp.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall COperationStatusService::_InitAnimationInterpolator(
        COperationStatusService *this,
        bool a2,
        double a3,
        double a4,
        double a5,
        struct Interpolators::CTileAnimationInterpolator **a6)
{
  int result; // eax
  _BYTE v7[20]; // [esp-4h] [ebp-1Ch]
  double var4; // [esp+14h] [ebp-4h] BYREF

  *(double *)&v7[12] = *(double *)((char *)&a4 + 4) * *(double *)(&a6 - 1);
  *(double *)&v7[4] = *(double *)(&a6 - 1) * *(double *)((char *)&a3 + 4);
  *(_DWORD *)v7 = &var4;
  if ( a2 )
    result = COperationStatusService::_CreateLinearInterpolator(
               this,
               *(double *)v7,
               *(double *)&v7[8],
               (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(*(double *)((char *)&a4 + 4) * *(double *)(&a6 - 1))));
  else
    result = COperationStatusService::_CreateBezierInterpolator(
               this,
               *(double *)v7,
               *(double *)&v7[8],
               (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(*(double *)((char *)&a4 + 4) * *(double *)(&a6 - 1))));
  if ( result < 0 )
    *(_DWORD *)LODWORD(a3) = 0;
  else
    *(_DWORD *)LODWORD(a3) = LODWORD(var4);
  return result;
}

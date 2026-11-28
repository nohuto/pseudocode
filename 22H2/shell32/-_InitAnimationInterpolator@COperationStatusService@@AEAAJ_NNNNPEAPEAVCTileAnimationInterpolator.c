/*
 * XREFs of ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803310EC
 * Callers:
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x180331140 (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803311E8 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18033128C (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 * Callees:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18032D888 (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18032DC28 (-_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimationInterpolator(
        COperationStatusService *this,
        char a2,
        double a3,
        double a4,
        double a5,
        struct Interpolators::CTileAnimationInterpolator **a6)
{
  struct Interpolators::CTileAnimationInterpolator *v6; // rbx
  double v7; // xmm1_8
  double v8; // xmm2_8
  __int64 result; // rax
  struct Interpolators::CTileAnimationInterpolator *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v6 = 0LL;
  v7 = a3 * a5;
  v8 = a4 * a5;
  if ( a2 )
    LODWORD(result) = COperationStatusService::_CreateLinearInterpolator(this, v7, v8, &v10);
  else
    LODWORD(result) = COperationStatusService::_CreateBezierInterpolator(this, v7, v8, &v10);
  if ( (int)result >= 0 )
    v6 = v10;
  *a6 = v6;
  return (unsigned int)result;
}

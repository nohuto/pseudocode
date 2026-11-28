/*
 * XREFs of ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25ECB
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@PAPAVCTileAnimationInterpolatorSet@3@@Z @ 0x69B1D5E0 (-GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PA.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B25E7B (-_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@In.c)
 */

COperationStatusService *__thiscall COperationStatusService::_InitInterpolatorsClosingTileAnimation(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  COperationStatusService *inited; // ecx
  _BYTE v4[28]; // [esp-4h] [ebp-28h]
  _BYTE v5[28]; // [esp-4h] [ebp-28h]
  double var4; // [esp+20h] [ebp-4h] BYREF

  LODWORD(var4) = 0;
  *(_DWORD *)a2 = 500;
  *((_DWORD *)a2 + 1) = 0;
  *(double *)&v4[20] = 500.0;
  *(double *)&v4[12] = 0.7142857142857143;
  *(double *)&v4[4] = 0.2857142857142857;
  *(_DWORD *)v4 = &var4;
  inited = (COperationStatusService *)COperationStatusService::_InitAnimationInterpolator(
                                        this,
                                        0,
                                        *(double *)v4,
                                        *(double *)&v4[8],
                                        *(double *)&v4[16],
                                        (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(500.0)));
  if ( (int)inited >= 0 )
  {
    *((_DWORD *)a2 + 4) = LODWORD(var4);
    LODWORD(var4) = 0;
    *(double *)&v5[20] = 500.0;
    *(double *)&v5[12] = 0.2857142857142857;
    *(double *)&v5[4] = 0.0;
    *(_DWORD *)v5 = &var4;
    inited = (COperationStatusService *)COperationStatusService::_InitAnimationInterpolator(
                                          inited,
                                          0,
                                          *(double *)v5,
                                          *(double *)&v5[8],
                                          *(double *)&v5[16],
                                          (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(500.0)));
    if ( (int)inited >= 0 )
      *((_DWORD *)a2 + 2) = LODWORD(var4);
  }
  return inited;
}

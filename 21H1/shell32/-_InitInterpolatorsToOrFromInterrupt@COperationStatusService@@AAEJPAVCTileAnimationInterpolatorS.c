/*
 * XREFs of ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25FDB
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@PAPAVCTileAnimationInterpolatorSet@3@@Z @ 0x69B1D5E0 (-GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PA.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B25E7B (-_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@In.c)
 */

COperationStatusService *__thiscall COperationStatusService::_InitInterpolatorsToOrFromInterrupt(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  COperationStatusService *inited; // ecx
  _BYTE v4[28]; // [esp-4h] [ebp-28h]
  _BYTE v5[28]; // [esp-4h] [ebp-28h]
  _BYTE v6[28]; // [esp-4h] [ebp-28h]
  double var4; // [esp+20h] [ebp-4h] BYREF

  LODWORD(var4) = 0;
  *(_DWORD *)a2 = 500;
  *((_DWORD *)a2 + 1) = 0;
  *(double *)&v4[20] = 500.0;
  *(double *)&v4[12] = 1.0;
  *(double *)&v4[4] = 0.0;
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
    *(double *)&v5[12] = 0.4;
    *(double *)&v5[4] = 0.0;
    *(_DWORD *)v5 = &var4;
    inited = (COperationStatusService *)COperationStatusService::_InitAnimationInterpolator(
                                          inited,
                                          1,
                                          *(double *)v5,
                                          *(double *)&v5[8],
                                          *(double *)&v5[16],
                                          (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(500.0)));
    if ( (int)inited >= 0 )
    {
      *((_DWORD *)a2 + 2) = LODWORD(var4);
      LODWORD(var4) = 0;
      *(double *)&v6[20] = 500.0;
      *(double *)&v6[12] = 0.4;
      *(double *)&v6[4] = 0.0;
      *(_DWORD *)v6 = &var4;
      inited = (COperationStatusService *)COperationStatusService::_InitAnimationInterpolator(
                                            inited,
                                            1,
                                            *(double *)v6,
                                            *(double *)&v6[8],
                                            *(double *)&v6[16],
                                            (struct Interpolators::CTileAnimationInterpolator **)(struct Interpolators::CTileAnimationInterpolator **)HIDWORD(COERCE_UNSIGNED_INT64(500.0)));
      if ( (int)inited >= 0 )
        *((_DWORD *)a2 + 3) = LODWORD(var4);
    }
  }
  return inited;
}

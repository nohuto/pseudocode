/*
 * XREFs of ?_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B234CD
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B25E7B (-_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@In.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B1AAFF (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileA.c)
 *     ??0CCubicBezierLinearInterpolator@Interpolators@@QAE@NNNNNNNN@Z @ 0x69D0EBD2 (--0CCubicBezierLinearInterpolator@Interpolators@@QAE@NNNNNNNN@Z.c)
 */

int __thiscall COperationStatusService::_CreateBezierInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  Interpolators::CCubicBezierLinearInterpolator *v4; // edi
  Interpolators::CCubicBezierLinearInterpolator *v5; // eax
  int v6; // esi
  Interpolators::CCubicBezierLinearInterpolator *v8; // [esp+4Ch] [ebp-4h] BYREF

  v4 = 0;
  *(_DWORD *)LODWORD(a2) = 0;
  v5 = (Interpolators::CCubicBezierLinearInterpolator *)operator new(0xB0u);
  v8 = v5;
  if ( v5 )
    v4 = (Interpolators::CCubicBezierLinearInterpolator *)Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
                                                            v5,
                                                            0.0,
                                                            0.0,
                                                            1.0,
                                                            1.0,
                                                            0.1,
                                                            0.9,
                                                            0.2,
                                                            1.0);
  v8 = v4;
  if ( v4 )
  {
    v6 = (*(int (__thiscall **)(Interpolators::CCubicBezierLinearInterpolator *, _DWORD, _DWORD, _DWORD, struct Interpolators::CTileAnimationInterpolator **))(*(_DWORD *)v4 + 8))(
           v4,
           HIDWORD(a2),
           LODWORD(a3),
           HIDWORD(a3),
           a4);
    if ( v6 >= 0 )
    {
      *(_DWORD *)LODWORD(a2) = v4;
      return v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v8);
  return v6;
}

/*
 * XREFs of ?_CreateLinearInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B2378D
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B25E7B (-_InitAnimationInterpolator@COperationStatusService@@AAEJ_NNNNPAPAVCTileAnimationInterpolator@In.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B1AAFF (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileA.c)
 */

int __thiscall COperationStatusService::_CreateLinearInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  double **v4; // edi
  double *v5; // ebx
  int v6; // esi
  void *lpMem; // [esp+20h] [ebp-14h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  v4 = (double **)LODWORD(a2);
  *(_DWORD *)LODWORD(a2) = 0;
  v5 = (double *)operator new(0x28u);
  lpMem = v5;
  v9 = 0;
  if ( v5 )
  {
    memset(v5, 0, 0x28u);
    v4 = (double **)LODWORD(a2);
    v5[4] = 0.0;
    *(_DWORD *)v5 = &Interpolators::CLinearInterpolator::`vftable';
  }
  else
  {
    v5 = 0;
  }
  v9 = -1;
  lpMem = v5;
  if ( v5 )
  {
    v6 = (*(int (__thiscall **)(double *, _DWORD, _DWORD, _DWORD, struct Interpolators::CTileAnimationInterpolator **))(*(_DWORD *)v5 + 8))(
           v5,
           HIDWORD(a2),
           LODWORD(a3),
           HIDWORD(a3),
           a4);
    if ( v6 >= 0 )
    {
      *v4 = v5;
      return v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&lpMem);
  return v6;
}

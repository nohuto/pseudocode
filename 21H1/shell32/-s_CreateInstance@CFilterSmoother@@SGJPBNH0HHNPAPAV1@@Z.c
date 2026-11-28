/*
 * XREFs of ?s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z @ 0x69C372D3
 * Callers:
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26D87 (-_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CFilterSmoother@@AAE@PBNH0HHN@Z @ 0x69C36E77 (--0CFilterSmoother@@AAE@PBNH0HHN@Z.c)
 *     ?s_CheckParameters@CFilterSmoother@@CG_N_NPBNH1HHN@Z @ 0x69C37285 (-s_CheckParameters@CFilterSmoother@@CG_N_NPBNH1HHN@Z.c)
 */

int __stdcall CFilterSmoother::s_CreateInstance(
        const double *a1,
        int a2,
        const double *a3,
        CFilterSmoother **a4,
        double a5,
        double a6,
        struct CFilterSmoother **a7)
{
  int v7; // edx
  CFilterSmoother *v8; // eax
  CFilterSmoother *v9; // eax
  const double *v11; // [esp-4h] [ebp-3Ch]
  bool v12; // [esp+0h] [ebp-38h]
  int v13; // [esp+0h] [ebp-38h]
  const double *v14; // [esp+4h] [ebp-34h]
  const double *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v17; // [esp+8h] [ebp-30h]
  const double *v18; // [esp+Ch] [ebp-2Ch]
  int v19; // [esp+Ch] [ebp-2Ch]
  double v20; // [esp+18h] [ebp-20h]

  *a4 = 0;
  if ( CFilterSmoother::s_CheckParameters(v12, v14, v16, v18, a5, v20) )
  {
    v8 = (CFilterSmoother *)operator new(0x48u);
    if ( v8 )
      v9 = CFilterSmoother::CFilterSmoother(v8, v11, v13, v15, v17, v19, a5);
    else
      v9 = 0;
    if ( v9 )
    {
      v7 = 0;
      *a4 = v9;
    }
    else
    {
      return -2147024882;
    }
  }
  return v7;
}

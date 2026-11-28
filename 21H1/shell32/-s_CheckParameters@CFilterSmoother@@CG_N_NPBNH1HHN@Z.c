/*
 * XREFs of ?s_CheckParameters@CFilterSmoother@@CG_N_NPBNH1HHN@Z @ 0x69C37285
 * Callers:
 *     ?s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z @ 0x69C372D3 (-s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall CFilterSmoother::s_CheckParameters(
        bool a1,
        const double *a2,
        int a3,
        const double *a4,
        double a5,
        double a6)
{
  return a5 > 0.0;
}

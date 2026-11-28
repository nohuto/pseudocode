/*
 * XREFs of ?s_CheckParameters@CPhysicsSmoother@@CG_NNNN@Z @ 0x69C372A0
 * Callers:
 *     ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z @ 0x69C37344 (-s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall CPhysicsSmoother::s_CheckParameters(double a1, double a2, double a3)
{
  char v3; // cl

  v3 = 0;
  if ( a1 > 0.0 && a2 > 0.0 )
    return a3 > 0.0;
  return v3;
}

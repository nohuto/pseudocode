/*
 * XREFs of ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z @ 0x69C37344
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED (-_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26D87 (-_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0CPhysicsSmoother@@AAE@NNN@Z @ 0x69C36EFE (--0CPhysicsSmoother@@AAE@NNN@Z.c)
 *     ?s_CheckParameters@CPhysicsSmoother@@CG_NNNN@Z @ 0x69C372A0 (-s_CheckParameters@CPhysicsSmoother@@CG_NNNN@Z.c)
 */

int __userpurge CPhysicsSmoother::s_CreateInstance@<eax>(
        CPhysicsSmoother **a1@<ecx>,
        double a2,
        double a3,
        double a4,
        struct CPhysicsSmoother **a5)
{
  int v6; // esi
  CPhysicsSmoother *v7; // eax
  CPhysicsSmoother *v8; // eax

  v6 = -2147024809;
  *a1 = 0;
  if ( CPhysicsSmoother::s_CheckParameters(a2, a3, a4) )
  {
    v7 = (CPhysicsSmoother *)operator new(0x68u);
    if ( v7 )
      v8 = CPhysicsSmoother::CPhysicsSmoother(v7, a2, a3, a4);
    else
      v8 = 0;
    if ( v8 )
    {
      v6 = 0;
      *a1 = v8;
    }
    else
    {
      v6 = -2147024882;
      operator delete(0);
    }
  }
  return v6;
}

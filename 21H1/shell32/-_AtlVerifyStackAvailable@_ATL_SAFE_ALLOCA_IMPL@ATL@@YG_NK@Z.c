/*
 * XREFs of ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z @ 0x69C826E8
 * Callers:
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumC.c)
 * Callees:
 *     __SEH_prolog4_GS @ 0x699A8300 (__SEH_prolog4_GS.c)
 *     __alloca_probe_16 @ 0x699A8390 (__alloca_probe_16.c)
 *     ?_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YGHXZ @ 0x69C8274B (-_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YGHXZ.c)
 */

char __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(unsigned int a1)
{
  void *v2; // esp

  if ( a1 + 0x2000 < a1 )
    return 0;
  v2 = alloca(a1 + 0x2000);
  return 1;
}

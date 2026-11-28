/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C014C6C4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A2C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A028 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0253918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02543E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}

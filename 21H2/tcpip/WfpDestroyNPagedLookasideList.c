/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C014C2C0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0249AE4 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024B0E0 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0254918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02553E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}

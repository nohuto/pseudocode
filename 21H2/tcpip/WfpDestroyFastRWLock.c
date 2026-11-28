/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C014D054
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C023D830 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C0244964 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C0249AE4 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024B0E0 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0254918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02553E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}

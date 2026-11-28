/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C014D2E4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C024392C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A2C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A028 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0253918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02543E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}

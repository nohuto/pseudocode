/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C014C68C
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02440B0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0247CFC (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x1C0249BB4 (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024C060 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024CEB8 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C024EEB8 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1C025389C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0254138 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}

/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C014C288
 * Callers:
 *     IPSecInitAllModules @ 0x1C023C230 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02450E8 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0248DB4 (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x1C024AC6C (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024D110 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024DF68 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C024FF68 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1C025489C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255138 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}

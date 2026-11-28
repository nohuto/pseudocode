/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0187074
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186FE0 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0187684 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C02523E0 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025258C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0203B68 & -(__int64)(RoReferenceEx(dword_1C0203B70) != 0);
}

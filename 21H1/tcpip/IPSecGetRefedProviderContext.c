/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0186FA4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186F10 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01875B4 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251310 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02514BC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0202A08 & -(__int64)(RoReferenceEx(dword_1C0202A10) != 0);
}

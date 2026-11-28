/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C01855F4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0185560 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0185C04 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251330 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02514DC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0202B48 & -(__int64)(RoReferenceEx(dword_1C0202B50) != 0);
}

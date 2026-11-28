/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C0174ED4
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01747B4 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01748B4 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C008DB3C (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C0174D8C (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[190] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}

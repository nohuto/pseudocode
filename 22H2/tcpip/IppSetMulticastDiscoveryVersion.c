/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C01734F4
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0172DD4 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0172ED4 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C00973B8 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[190] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}

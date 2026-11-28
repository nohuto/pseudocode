/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x1C001DEB8
 * Callers:
 *     PciDestroyDevice @ 0x1C0010B04 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0061668 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 192) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}

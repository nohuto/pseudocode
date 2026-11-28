/*
 * XREFs of ExpressDisableSvm @ 0x1C00220D8
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003D98 (PciPowerDownDevice.c)
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C0066600 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     ExpressDisableAts @ 0x1C0021F54 (ExpressDisableAts.c)
 *     ExpressDisablePasid @ 0x1C0021F98 (ExpressDisablePasid.c)
 *     ExpressDisablePri @ 0x1C0021FDC (ExpressDisablePri.c)
 */

__int64 __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  ExpressDisableAts(BugCheckParameter1, a2);
  ExpressDisablePasid(BugCheckParameter1);
  return ExpressDisablePri(BugCheckParameter1, v3, v4);
}

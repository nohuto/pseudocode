/*
 * XREFs of PciCfgpSaveData @ 0x1C00111EC
 * Callers:
 *     PciDisconnectDevice @ 0x1C00043A0 (PciDisconnectDevice.c)
 *     PciCfgAccessLog @ 0x1C000A350 (PciCfgAccessLog.c)
 *     PciWriteConfigRaw @ 0x1C000E950 (PciWriteConfigRaw.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCfgpSaveData(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 & 0xFFFFFFFB;
  *a1 = v2;
  if ( a2 )
  {
    result = *a2;
    *a1 = v2 | 4;
    a1[4] = result;
  }
  return result;
}

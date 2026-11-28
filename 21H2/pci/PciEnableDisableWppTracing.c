/*
 * XREFs of PciEnableDisableWppTracing @ 0x1C0012CF0
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C00182F0 (PciEarlyRestoreResources.c)
 * Callees:
 *     <none>
 */

void __fastcall PciEnableDisableWppTracing(char a1)
{
  PciSkipWppTracing = a1 == 0;
}

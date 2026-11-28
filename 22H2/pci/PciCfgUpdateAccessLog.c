/*
 * XREFs of PciCfgUpdateAccessLog @ 0x1C000A9B0
 * Callers:
 *     PciIsDevicePresentRaw @ 0x1C0008CC0 (PciIsDevicePresentRaw.c)
 *     PciReadSlotIdData @ 0x1C00090A0 (PciReadSlotIdData.c)
 *     PciDevice_ReadConfig @ 0x1C00601F0 (PciDevice_ReadConfig.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgUpdateAccessLog(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  KIRQL v6; // bp
  unsigned int *v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // eax

  v6 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
  if ( *(_DWORD *)(a1 + 36) - a2[1] <= PciCfgAccessLogSize )
  {
    v7 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 48LL * *a2);
    v8 = *v7 & 0xFFFFFFFB;
    *v7 = v8;
    if ( a3 )
    {
      v9 = *a3;
      *v7 = v8 | 4;
      v7[4] = v9;
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
  KeLowerIrql(v6);
}

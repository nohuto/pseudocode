/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001D868
 * Callers:
 *     ExpressBridgePowerUp @ 0x1C001D33C (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C001CAC4 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 *v2; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v8 = 0;
  v5 = *v2;
  *a2 = 0;
  if ( *(_QWORD *)(v5 + 408) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(v5 + 104),
      *((_DWORD *)v2 + 2),
      (unsigned __int8 *)&v8,
      *((unsigned __int8 *)v2 + 925) + 32,
      4u);
    v6 = v8;
    if ( (v8 & 0x10000) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 2000);
      if ( (unsigned __int64)(v7 - *(_QWORD *)(a1 + 1992)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v7 & 0x1F) + 1928) = v6;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2000));
        ExpressBridgeEnqueuePassivePmeWorkItem(a1, 2);
      }
    }
  }
}

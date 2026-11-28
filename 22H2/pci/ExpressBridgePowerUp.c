/*
 * XREFs of ExpressBridgePowerUp @ 0x1C001D33C
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0018410 (PciBusPowerUpCompletion.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000D7C4 (ExpressRootPortEnableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C000D8B0 (PciWriteSlotConfig.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001D868 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0022E00 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v6 = 0;
  v5 = 0;
  if ( v1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1852),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *(_WORD *)(a1 + 1848))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v5);
    if ( !v5 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( v1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1736)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
    }
  }
  v3 = *(unsigned __int16 *)(a1 + 1480);
  if ( (_WORD)v3 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1492),
      v3 + 8,
      4u);
  return 0LL;
}

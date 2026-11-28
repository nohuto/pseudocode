/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1C0042F64
 * Callers:
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000D8B0 (PciWriteSlotConfig.c)
 */

unsigned int *__fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  unsigned int *result; // rax
  unsigned int *v3; // rax
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v5; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 v6; // [rsp+60h] [rbp+18h] BYREF

  result = *(unsigned int **)(a1 + 144);
  v4 = 0;
  if ( result )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)result + 104LL), result[2], &v4, 0x19u, 1u);
    result = (unsigned int *)*(unsigned int *)(a1 + 292);
    if ( v4 != (unsigned __int8)result )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 864),
          3u,
          2u,
          0x1Eu,
          (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids,
          v4,
          (unsigned __int8)*(_DWORD *)(a1 + 292));
      v3 = *(unsigned int **)(a1 + 144);
      v5 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], &v5, 0x18u, 1u);
      v4 = *(_BYTE *)(a1 + 292);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
        &v4,
        0x19u,
        1u);
      v6 = *(_BYTE *)(a1 + 296);
      return (unsigned int *)PciWriteSlotConfig(
                               *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
                               *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
                               &v6,
                               0x1Au,
                               1u);
    }
  }
  return result;
}

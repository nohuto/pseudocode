/*
 * XREFs of PciArbitrateRequirementInsideBridgeWindow @ 0x1C0055110
 * Callers:
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C00550D0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0060A78 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     PciIsFixedRequirement @ 0x1C000EC68 (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C005E9AC (PciRequirementInsideWindow.c)
 */

bool __fastcall PciArbitrateRequirementInsideBridgeWindow(
        __int64 a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4)
{
  __int64 v4; // rax
  char v5; // si
  char v10; // cl
  char v11; // r9
  char v12; // r8
  unsigned __int8 Type; // al
  unsigned __int16 Flags; // ax
  unsigned int v15; // r14d
  unsigned __int8 v16; // cl

  v4 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  if ( !v4 )
    return 1;
  if ( *(_BYTE *)(v4 + 12) == 2 )
    return *(PDRIVER_OBJECT *)(a2 + 8) == PciDriverObject;
  if ( (*(_DWORD *)(v4 + 916) & 4) == 0 )
    return 1;
  v10 = *(_BYTE *)(v4 + 80);
  v11 = *(_BYTE *)(v4 + 16);
  v12 = *(_BYTE *)(v4 + 48);
  if ( *(PDRIVER_OBJECT *)(a2 + 8) != PciDriverObject )
    return 0;
  Type = a3->Type;
  if ( Type == 1 )
  {
    if ( v10 || (a3->Flags & 0x180) == 0 )
      goto LABEL_19;
LABEL_18:
    v5 = 1;
    goto LABEL_19;
  }
  if ( ((Type - 3) & 0xFB) == 0 )
  {
    Flags = a3->Flags;
    if ( (Flags & 0xC0) != 0 && (!v11 || (Flags & 4) != 0 && !v12) )
      goto LABEL_18;
  }
LABEL_19:
  v15 = 0;
  if ( !a4 )
    return v5;
  while ( 1 )
  {
    v16 = a3->Type;
    if ( ((v16 - 1) & 0xF9) == 0 && v16 != 5 && PciIsFixedRequirement(a3) )
      break;
LABEL_31:
    ++v15;
    ++a3;
    if ( v15 >= a4 )
      return v5;
  }
  if ( a3->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 696LL, a3) )
    v5 = 1;
  if ( ((a3->Type - 3) & 0xFB) != 0
    || !(unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 656LL, a3)
    && ((a3->Flags & 4) == 0 || !(unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 676LL, a3)) )
  {
    if ( v5 )
      return v5;
    goto LABEL_31;
  }
  return 1;
}

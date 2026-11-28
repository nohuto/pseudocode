/*
 * XREFs of ExpressBridgeStallForLinkRetrain @ 0x1C0015E30
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C0015D30 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressBridgeStallForLinkRetrain(__int64 a1)
{
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v2,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  if ( (v2 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 944LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 952LL),
      100LL);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v2,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
      2u);
  }
}

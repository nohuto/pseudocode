/*
 * XREFs of ExpressRootPortUpdateMaxPayloadSize @ 0x1C006362C
 * Callers:
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0050144 (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortUpdateMaxPayloadSize(__int64 a1, __int16 a2)
{
  __int64 result; // rax
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v5,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  v5 ^= (v5 ^ (32 * a2)) & 0xE0;
  result = PciWriteSlotConfig(
             *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
             (unsigned __int8 *)&v5,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
             2u);
  *(_WORD *)(a1 + 1848) = a2;
  return result;
}

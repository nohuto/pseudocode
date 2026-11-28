/*
 * XREFs of ExpressBridgeEnablePcInterrupt @ 0x1C00236B4
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C000DA4C (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0023DD0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall ExpressBridgeEnablePcInterrupt(__int64 a1)
{
  _WORD v3[40]; // [rsp+30h] [rbp-68h] BYREF

  memset(v3, 0, 0x44uLL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v3[3],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v3[3] |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v3[3],
           (unsigned int)*(unsigned __int16 *)(a1 + 84) + 6,
           2u);
}

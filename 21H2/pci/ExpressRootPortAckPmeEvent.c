/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x1C001E704
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8A0 (RootPmeEventDispatcher.c)
 *     PciDisablePme @ 0x1C001C4CC (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1C001E100 (ExpressBridgePowerDown.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C00252D8 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 925) + 32,
           4u);
}

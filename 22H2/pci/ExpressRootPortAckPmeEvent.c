/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x1C001D824
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 *     PciDisablePme @ 0x1C001B5EC (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1C001D220 (ExpressBridgePowerDown.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C00242D8 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000D8B0 (PciWriteSlotConfig.c)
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
